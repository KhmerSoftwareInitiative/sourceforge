                                           README.TXT
                                          legacy2unicode
       Copyright (c) 2006 by Open Forum of Cambodia (All Rights Reserved)
                                       www.khmeros.info
_________________________________________________________________
Version:	1.0
Date:	27.04.2006
Developed by:
	Hok Kakada (hokkakada@khmeros.info)
	Keo Sophon (keosophon@khmeros.info)
	San Titvirak (titvirak@khmeros.info)
	Seth Chanratha (sethchanratha@khmeros.info)
_________________________________________________________________
USAGE:
On Linux Platform:
==============
python legacy2unicode.py [OPTION] inputFile [outputFile] [-f fontType] [-e encoding]
	inputfilename  -->  unicode-inputfilename
or:
python legacy2unicode.py [OPTION]

On Windows Platform:
=================
legacy2unicode.exe [OPTION] inputFile [outputFile] [-f fontType] [-e encoding]
	inputfilename  -->  unicode-inputfilename
or:
legacy2unicode.exe [OPTION]

OPTION:
  --version			show program's version number and exit
  -h, --help			show this help message and exit
  -c, --codec		list all supported codecs for text files
  -e codec, --encoding=codec	codec for the input file, default is 'cp1252'
  -f fontname, --font=fontname	fontname for converting, default is 'abc'
  -l, --list			list all supported fonts
_________________________________________________________________
CONTAINS:
legacy2unicode.py :
================
This program takes a plain text file or Open Document file that is encoded in Khmer legacy fonts, and creates with it a file that is the equivalent in Khmer Unicode, encoded in utf-8.

convertOdtFile.py: 
============
This module convertes an *.odt file from legacy Khmer to Unicode format.

convertTextFile.py: 
============
This module convertes a plain text file from legacy Khmer to Unicode format.

FontData.py: 
===========
This module stores lists of legacy font data for unicode conversion.

processing.py:
=============
This module converts from legacy to unicode.

reordering.py:
=============
This module takes input as unordered khmer unicode string and produce an organized khmer unicode base on the rule:
baseCharacter [+ [Robat/Shifter] + [Coeng*] + [Shifter] + [Vowel] + [Sign]]
_________________________________________________________________
IMPORTANT:
1. Please specify your fontname correctly, otherwise it is based on ABC Font data and may create unwanted result.
2. Please specify your codec correctly, otherwise it is based on cp1252 encoding and may create an empty text file.
