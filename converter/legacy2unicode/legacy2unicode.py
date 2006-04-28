# Khmer Legacy fonts to Khmer Unicode Conversion
# (c) 2006 Open Forum of Cambodia, all rights reserved.
#
# Version 1.0 (26 April 2006)
#
# This program is free software; you can redistribute it and/or
# modify it under the terms of the GNU Lesser General Public License
# as published by the Free Software Foundation; either version 2.1
# of the License, or (at your option) any later version.
#
# See the LICENSE file for more details.
#
# Developed by:
#       Hok Kakada (hokkakada@khmeros.info)
#       Keo Sophon (keosophon@khmeros.info)
#       San Titvirak (titvirak@khmeros.info)
#       Seth Chanratha (sethchanratha@khmeros.info)
#
# This program creates a Text or OpenOffice document (odt) in Khmer unicode
# format from legacy input file.


import sys
import os
from optparse import OptionParser
from modules import convertOdtFile
from modules import convertTextFile
from modules import FontData

if (sys.argv[0].endswith('py')):
    py = 'python '
else:
    py = ''

usage = py + """%prog [OPTION] inputFile [outputFile] [-f fontType] [-e encoding]
       inputfilename  -->  unicode-inputfilename
   or: """ + py + """%prog [OPTION]\n
Create a Text or OpenOffice document (odt) in Khmer unicode format from legacy
input file."""

strVersion = """%prog Version 1.0\n
Copyright (C) 2006 Open Forum of Cambodia. www.khmeros.info.
This is free software. You may redistribute copies of it under the terms of
the GNU Lesser General Public License <http://www.gnu.org/licenses/gpl.html>.
There is NO WARRANTY, to the extent permitted by law.
Written by Hok Kakada, Keo Sophon, San Titvirak, Seth Chanratha.
"""
parser = OptionParser(usage = usage, version = strVersion)

parser.add_option("-c", "--codec", action="store_true", dest="listcodectypes", default=False, 
                  help="list all supported codecs for text files")

parser.add_option("-e", "--encoding", dest="encoding", action="store", type="string",
                  help="codec for the input file, default is 'cp1252'", metavar="codec", default="cp1252")

parser.add_option("-f", "--font", dest="fontType", action="store", type="string",
                  help="fontname for converting, default is 'abc'", metavar="fontname", default="abc")

parser.add_option("-l", "--list", action="store_true", dest="listfonttypes", default=False, 
                  help="list all supported fonts")

(options, args) = parser.parse_args()
argc = len(args)
lc = FontData.FontData()

# print all encoding type
if (options.listcodectypes):
    print 'Supported input encodings:', lc.listEncodingTypes()
    sys.exit()
    
# print all font type
if (options.listfonttypes):
    print 'Supported fonts:', lc.listFontTypes()
    sys.exit()
    
if (argc == 0):
    sys.stderr.write("Please enter a file name or any option!\nUse the --help option for more info.\n")
    sys.exit()

if (not lc.isConvertable(options.fontType)):
    sys.stderr.write('\nOnly text file of these font types can be converted:\n' + str(lc.listFontTypes()) + '\n')
    sys.exit()
    
if (not lc.canDecode(options.encoding)):
    sys.stderr.write('\nOnly text file of these encoding types can be converted:\n' + str(lc.listEncodingTypes()) + '\n')
    sys.exit()

inputfilename = args[0]
if not os.path.exists(args[0]):
    sys.stderr.write('Oops, file does not exist!\n')
    sys.exit()

if (argc < 2): 
    #output file is in the same folder as input file
    (path, filename) = os.path.split(inputfilename)
    outputfilename = os.path.join(path, 'unicode-' + filename)
else:
    outputfilename = args[1] # User give outputfilename by her own
    if (inputfilename == outputfilename):
        sys.stderr.write("input file and output file must be different!\n")
        sys.exit()

    (path, filename) = os.path.split(outputfilename)

    # check if output folder entered by user exist
    if (path and not os.path.exists(path)):
        sys.stderr.write('Oops, Output folder does not exist!\n')
        sys.exit()

# check if output file exist already
if (os.path.exists(outputfilename)):
    sys.stderr.write('Oops, Output file already exists!\n')
    sys.exit()


if (inputfilename[-4:] == '.odt'):
    convertOdtFile.convertOdtFile(inputfilename, outputfilename)
else:
    convertTextFile.convertTxtFile(inputfilename, outputfilename, options.fontType, options.encoding)
