#!/usr/bin/python
# -*- coding: utf8 -*-
#WordForge Translation Editor
# (c) 2006 Open Forum of Cambodia, all rights reserved.
#
# Version 1.0 (10 June 2006)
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
#       Keo Sophon (keosophon@khmeros.info)about:blank
#

from PyQt4 import QtCore
from translate.storage import factory

## FIXME: one class in one file! remove this class from here
##        and find out why there is also a Status.py?? Jens
class status:
    def __init__(self, units):
        self.numFuzzy = 0
        self.numTranslated = 0
        self.numTotal = len(units)
        for i in range(self.numTotal):
            #count fuzzy TU
            if units[i].isfuzzy():
                self.numFuzzy += 1
            #cound translated TU
            if units[i].istranslated():
                self.numTranslated += 1          
        self.numUntranslated  = self.numTotal - self.numTranslated
        
    def status(self):
        return "Total: "+ str(self.numTotal) + "  |  Fuzzy: " +  str(self.numFuzzy) + "  |  Translated: " +  str(self.numTranslated) + "  |  Untranslated: " + str(self.numUntranslated)
        
    def addNumFuzzy(self):
        self.numFuzzy += 1

    def subNumFuzzy(self):
        self.numFuzzy -= 1

    def addNumTranslated(self):
        self.numTranslated += 1

    def subNumTranslated(self):
        self.numTranslated -= 1

class Operator(QtCore.QObject):
    def __init__(self):
        QtCore.QObject.__init__(self)
        self._currentunit = None
        self.store = None
        self._modified = False
        self._saveDone = False

    def getUnits(self, fileName):
        self.store = factory.getobject(fileName)        
        self.emitNewUnits()
        self._currentunit = 0
        self.emitCurrentUnit()
        
        self.unitStatus = status(self.store.units)
        self.emit(QtCore.SIGNAL("currentStatus"), self.unitStatus.status())

        
    def emitCurrentUnit(self):
        if (self._currentunit == 0):
            self.firstUnit()
        elif (self._currentunit == len(self.store.units) - 1):
            self.lastUnit()
        else:
            self.middleUnit()
        
        if (self._currentunit != len(self.store.units)):
            self.emit(QtCore.SIGNAL("currentUnit"), self.store.units[self._currentunit])

    def emitNewUnits(self):
        self.emit(QtCore.SIGNAL("newUnits"), self.store.units)
     
    def emitUpdateUnit(self):
        if (self._currentunit != None):            
            self.emit(QtCore.SIGNAL("updateUnit"))

    def firstUnit(self):    
        self.emit(QtCore.SIGNAL("firstUnit"))
    
    def lastUnit(self):
        self.emit(QtCore.SIGNAL("lastUnit"))
    
    def middleUnit(self):
        self.emit(QtCore.SIGNAL("middleUnit"))
        
    def previous(self):        
        if self._currentunit > 0:
            self.emitUpdateUnit()
            self._currentunit -= 1            
            self.emitCurrentUnit()
    
    def next(self):        
        if self._currentunit < len(self.store.units):
            self.emitUpdateUnit()
            if (self._currentunit == len(self.store.units) - 1):                
                self._currentunit -= 1
            self._currentunit += 1            
            self.emitCurrentUnit()
            
    def first(self):
        self.emitUpdateUnit()
        self._currentunit = 0
        self.emitCurrentUnit()
        
    def last(self):
        self.emitUpdateUnit()
        self._currentunit = len(self.store.units) - 1
        self.emitCurrentUnit()
    
    def saveStoreToFile(self, fileName):
        self.emitUpdateUnit()
        self.store.savefile(fileName)
        self._saveDone = True

    def modified(self):
        self.emitUpdateUnit()
        if self._saveDone:
            self._modified = False
            self._saveDone = False
        return self._modified
    
    def setComment(self, comment):
        """set the comment which is QString type to the current unit."""        
        self.store.units[self._currentunit].setnotes()
        self.store.units[self._currentunit].addnote(unicode(comment))
        self._modified = True        
    
    def setTarget(self, target):
        """set the target which is QString type to the current unit."""        
        self.store.units[self._currentunit].target = unicode(target)
        self._modified = True

    def setCurrentUnit(self, id):
        self.emitUpdateUnit()
        self._currentunit = id
        self.emitCurrentUnit()
        
    def toggleFuzzy(self):
        """toggle fuzzy state for current unit"""
        currentUnit = self.store.units[self._currentunit]
        fuzzy = not currentUnit.isfuzzy()
        currentUnit.markfuzzy(fuzzy)
        self._modified = True
        if (fuzzy):
            self.unitStatus.addNumFuzzy()
        else:
            self.unitStatus.subNumFuzzy()
        self.emit(QtCore.SIGNAL("currentStatus"), self.unitStatus.status())
    
