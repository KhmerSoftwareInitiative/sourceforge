#!/usr/bin/python
# -*- coding: utf8 -*-
#WordForge Translation Editor
# (c) 2006 Open Forum of Cambodia, all rights reserved.
#
# Version 1.0 (10 June 2006)
#
# This program is free software; you can redistribute it and/or
# modify it under the terms of the GNU General Public License
# as published by the Free Software Foundation; either version 2.1
# of the License, or (at your option) any later version.
#
# See the LICENSE file for more details.
#
# Developed by:
#       Seth Chanratha (sethchanratha@khmeros.info)
# 
# This module is working on the main windows of Editor


## FIXME: move MainWindow class into a module
##        and make sure that the command you call does not use capital characters, Jens

import sys
import os.path
## add a modules path in sys.path so the other module inside it is known during import
sys.path.append(os.path.join(sys.path[0] ,"modules"))

from PyQt4 import QtCore, QtGui
from modules.MainEditorUI import Ui_MainWindow
from modules.translate.storage import factory
from modules.TUview import TUview
from modules.Overview import OverviewDock
from modules.Comment import CommentDock
from modules.Operator import Operator
from modules.FileAction import FileAction


class MainWindow(QtGui.QMainWindow):
    MaxRecentFiles = 10     
    sequenceNumber = 1    
    
    def __init__(self, parent = None):
        QtGui.QMainWindow.__init__(self, parent)       
        self.ui = Ui_MainWindow()
        self.ui.setupUi(self)         
        self.resize(800, 600)
        ## FIXME: what should statusstring mean? Jens
        self.statusBar().showMessage(self.tr("statusString"))
        self.ui.recentaction = []
        self.addRecentFileAction()                

        #plug in overview widget
        self.dockOverview = OverviewDock()
        self.addDockWidget(QtCore.Qt.TopDockWidgetArea, self.dockOverview)        
        self.ui.menuToolView.addAction(self.dockOverview.actionShow())        
        
        #plug in TUview widget
        self.dockTUview = TUview()
        self.setCentralWidget(self.dockTUview)
        self.ui.menuToolView.addAction(self.dockTUview.actionShow())              
        
        #plug in comment widget
        self.dockComment = CommentDock()
        self.addDockWidget(QtCore.Qt.RightDockWidgetArea, self.dockComment)
        self.ui.menuToolView.addAction(self.dockComment.actionShow())         
        
        #create operator
        self.operator = Operator()        
        
        # fileaction object of File menu
        self.fileaction = FileAction()
               
        # File menu action                
        self.connect(self.ui.actionOpen, QtCore.SIGNAL("triggered()"), self.fileaction.openFile)
##        self.connect(self.ui.actionOpenInNewWindow, QtCore.SIGNAL("triggered()"), self.newWindow)
        self.connect(self.ui.actionSave, QtCore.SIGNAL("triggered()"), self.fileaction.save)
        self.connect(self.ui.actionSaveas, QtCore.SIGNAL("triggered()"), self.fileaction.saveAs)
        self.connect(self.ui.actionExit, QtCore.SIGNAL("triggered()"), QtCore.SLOT("close()"))
        
        # Other actions        
        self.connect(self.ui.actionNext, QtCore.SIGNAL("triggered()"), self.operator.next)
        self.connect(self.ui.actionPrevious, QtCore.SIGNAL("triggered()"), self.operator.previous)
        self.connect(self.ui.actionFirst, QtCore.SIGNAL("triggered()"), self.operator.first)        
        self.connect(self.ui.actionLast, QtCore.SIGNAL("triggered()"), self.operator.last)
        self.connect(self.ui.actionCopySource2Target, QtCore.SIGNAL("triggered()"), self.dockTUview.source2target)
        
        self.connect(self.ui.actionToggleFuzzy, QtCore.SIGNAL("triggered()"), self.operator.toggleFuzzy)
        
        self.connect(self.operator, QtCore.SIGNAL("currentUnit"), self.dockTUview.updateTUview)
        self.connect(self.operator, QtCore.SIGNAL("currentUnit"), self.dockComment.updateComment)        
        self.connect(self.operator, QtCore.SIGNAL("currentUnit"), self.dockOverview.updateItem)
        
        self.connect(self.dockOverview, QtCore.SIGNAL("itemSelected"), self.operator.setCurrentUnit)

        self.connect(self.operator, QtCore.SIGNAL("updateUnit"), self.dockTUview.checkModified)
        self.connect(self.operator, QtCore.SIGNAL("updateUnit"), self.dockComment.checkModified)
        self.connect(self.dockTUview, QtCore.SIGNAL("targetChanged"), self.operator.setTarget)
        self.connect(self.dockTUview, QtCore.SIGNAL("targetChanged"), self.dockOverview.setTarget)
        self.connect(self.dockTUview, QtCore.SIGNAL("itemSelected"), self.operator.setCurrentUnit)

        self.connect(self.dockComment, QtCore.SIGNAL("commentChanged"), self.operator.setComment)
        self.connect(self.fileaction, QtCore.SIGNAL("fileName"), self.operator.saveStoreToFile)
        self.connect(self.fileaction, QtCore.SIGNAL("fileName"), self.setTitle)
        self.connect(self.operator, QtCore.SIGNAL("firstUnit"), self.disableFirstPrev)
        self.connect(self.operator, QtCore.SIGNAL("firstUnit"), self.enableNextLast)
        self.connect(self.operator, QtCore.SIGNAL("lastUnit"), self.enableFirstPrev)
        self.connect(self.operator, QtCore.SIGNAL("lastUnit"), self.disableNextLast)
        self.connect(self.operator, QtCore.SIGNAL("middleUnit"), self.enableFirstPrev)
        self.connect(self.operator, QtCore.SIGNAL("middleUnit"), self.enableNextLast)        
        self.connect(self.operator, QtCore.SIGNAL("newUnits"), self.dockOverview.refillItems)
        self.connect(self.operator, QtCore.SIGNAL("newUnits"), self.dockTUview.slotNewUnits)
        self.connect(self.fileaction, QtCore.SIGNAL("fileOpened"), self.firstOpen)  
        self.connect(self.operator, QtCore.SIGNAL("currentStatus"), self.showCurrentStatus)    
            
    def showCurrentStatus(self, status):
        self.statusBar().showMessage(status)
    
    def firstOpen(self, fileName):        
        self.setTitle(fileName)
        self.operator.getUnits(fileName)            
        self.ui.actionSave.setEnabled(True)         # enable Save and Saveas action after opening file
        self.ui.actionSaveas.setEnabled(True)
        self.disableFirstPrev()
        self.enableNextLast()   
        ## FIXME: it is a bad idea to contruct a QSettings with arguments in more than 
        ##        one place, because it is hard to maintain this code in many places! 
        ##        Read the docs of QSettings and find a solution to set the
        ##        names only once. Jens
        settings = QtCore.QSettings("KhmerOS", "Translation Editor")
        files = settings.value("recentFileList").toStringList()
        files.removeAll(fileName)        
        files.prepend(fileName)
        while files.count() > self.MaxRecentFiles:
            files.removeAt(files.count()-1)
        settings.setValue("recentFileList", QtCore.QVariant(files))
        self.addRecentFileAction()
        
    def openRecentFile(self):
        action = self.sender()
        if action:
            self.firstOpen(str(action.data().toString()))
    
    def addRecentFileAction(self):        
        settings = QtCore.QSettings("KhmerOS", "Translation Editor")
        files = settings.value("recentFileList").toStringList()
        numRecentFiles = min(files.count(), self.MaxRecentFiles)       
        
        ## FIXME: you do not use self.ui.recentaction anywhere else, so
        ##        why do you save the actions there?
        ##        simply use one variable here. Jens
        for i in range(numRecentFiles):            
            ## TODO: check if you better use QMenu:addAction here already. Jens
            self.ui.recentaction.append(QtGui.QAction(self))
            ## FIXME: what are you doing here? You should never assign
            ##        the same name to more than on object!
            ##        Why do you need a objectName at all? Jens
            self.ui.recentaction[i].setObjectName("Open_recentAction")
            ## TODO: check if setText can be done in the constructor above. Jens
            self.ui.recentaction[i].setText(files[i])        
            self.ui.menuOpen_Recent.addAction(self.ui.recentaction[i])
            self.connect(self.ui.recentaction[i], QtCore.SIGNAL("triggered()"), self.openRecentFile)
            self.ui.recentaction[i].setData(QtCore.QVariant(files[i]))          
        
    def closeEvent(self, event):            
        if self.operator.modified():  
            if self.fileaction.aboutToSave(self):
                event.accept()
            else:
                event.ignore()
           
    def setTitle(self, title):
        shownName = QtCore.QFileInfo(title).fileName()
        self.setWindowTitle(self.tr("%1[*] - %2").arg(shownName).arg(self.tr("Translation Editor")))
    
    def disableFirstPrev(self):        
        self.ui.actionFirst.setDisabled(True)        
        self.ui.actionPrevious.setDisabled(True)                                  
    
    def enableFirstPrev(self):        
        self.ui.actionFirst.setEnabled(True)         
        self.ui.actionPrevious.setEnabled(True)                                  
    
    def disableNextLast(self):
        self.ui.actionNext.setDisabled(True)        
        self.ui.actionLast.setDisabled(True)                              
    
    def enableNextLast(self):
        self.ui.actionNext.setEnabled(True)         
        self.ui.actionLast.setEnabled(True)                                
    
    def newWindow(self):
        """ Open new window """
        self.windowList = []
        other = MainWindow()
        self.windowList.append(other) 
        other.show()
    
if __name__ == "__main__":
    app = QtGui.QApplication(sys.argv)
    editor = MainWindow()
    editor.show()
    sys.exit(app.exec_())
