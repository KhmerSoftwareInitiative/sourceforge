				 Legacy2Unicode
	Copyright (c) 2006 by Open Forum of Cambodia (All Rights Reserved)
				www.khmeros.info

Version:	1.0	Date:	27.04.2006
Developed by:
	Hok Kakada (hokkakada@khmeros.info)
	Keo Sophon (keosophon@khmeros.info)
	San Titvirak (titvirak@khmeros.info)
	Seth Chanratha (sethchanratha@khmeros.info)

This program convertes an OpenOffice writer or plain text file from legacy
Khmer to Unicode format. The currently supported legacy fonts are ABC Limon
and Baidok.

USAGE:
======

On Linux Platform:
==================
python legacy2unicode.py [OPTION] inputFile [outputFile] [-f fontType] [-e encoding]
	inputFile  -->  unicode-inputFile
or:
python legacy2unicode.py [OPTION]


On Windows Platform:
====================
legacy2unicode.exe [OPTION] inputFile [outputFile] [-f fontType] [-e encoding]
	inputFile  -->  unicode-inputFile
or:
legacy2unicode.exe [OPTION]


OPTION:
=======
  --version			show program's version number and exit
  -h, --help			show this help message and exit
  -c, --codec			list all supported codecs for text files
  -e codec, --encoding=codec	codec for the input file, default is 'cp1252'
  -f fontname, --font=fontname	fontname for converting, default is 'abc'
  -l, --list			list all supported fonts
