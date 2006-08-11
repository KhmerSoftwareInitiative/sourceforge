#!/usr/bin/python
# -*- coding: utf8 -*-
##from PyQt4 import QtCore, QtGui

class Status:
## FIXME: do not indent twice! 4 characters are enough. Jens
## FIXME: remove the old fixme comment when the problem was solved! Jens
    def __init__(self, Ui, store):
        self.ui = Ui
        self.store = store
        self.numApproved = 0
        self.numFuzzy = 0
        self.numTranslated = 0
        
    def messageStatus(self):
        self.numTotal = len(self.store.units)
        for i in range(self.numTotal):
            #count approved TU
            if self.store.units[i].isapproved():
                self.numApproved += 1
            #count fuzzy TU
            if self.store.units[i].isfuzzy():
                self.numFuzzy += 1
            #cound translated TU
            if self.store.units[i].istranslated():
                self.numTranslated += 1
        self.numUntranslated  = self.numTotal - self.numTranslated
        #work with statusBar
        statusString = "Total: "+ str(self.numTotal) + "  |  Fuzzy: " +  str(self.numFuzzy) + "  |  Translated: " +  str(self.numTranslated) + "  |  Untranslated: " + str(self.numUntranslated)
        print statusString
##            self.ui.statusbar().showMessage(self.tr(statusString))
