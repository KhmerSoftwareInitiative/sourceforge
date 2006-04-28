#!/usr/bin/python
# -*- coding: utf8 -*-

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
# return  list for legacy fontData for unicode conversion

import string
import sys
import unittest

class FontData:

    condenseLimon = {
        u"b£".encode("cp1252"):u"ឫ",
        u"b¤".encode("cp1252"):u"ឬ",
        u"B£".encode("cp1252"):u"ឭ",
        u"B¤".encode("cp1252"):u"ឮ"
    }
    replaceLimon = [
        chr(0),
        chr(1),
        chr(2),
        chr(3),
        chr(4),
        chr(5),
        chr(6),
        chr(7),
        chr(8),
        chr(9),
        chr(0xa),
        chr(0xb),
        chr(0xc),
        chr(0xd),
        chr(0xe),
        chr(0xf),
        chr(0x10),
        chr(0x11),
        chr(0x12),
        chr(0x13),
        chr(0x14),
        chr(0x15),
        chr(0x16),
        chr(0x17),
        chr(0x18),
        chr(0x19),
        chr(0x1a),
        chr(0x1b),
        chr(0x1c),
        chr(0x1d),
        chr(0x1e),
        chr(0x1f),
        chr(0x20),                    # 0x20 - space
        u"1",
        chr(0x22),
        u"3",
        u"4",
        u"5",
        u"7",
        chr(0x27),
        u"9",
        u"ប",                # 0x29 BA (ligated form)
        u"8",                # 0x2A
        u"៎",                    # 0x2B - SIGN KAKABAT
        u"្ប",                   # 0x2C -  Coeng BA
        u"-",                   # 0x2D hyphen
        u"។",                   # 0x2E Sign KHAN
        u",",                   # 0x2F comma in the wrong place
        u"០",
        u"១",
        u"២",
        u"៣",
        u"៤",    # 0x30 to 0x39
        u"៥",
        u"៦",
        u"៧",
        u"៨",
        u"៩",    # Khmer digits
        u"៉",                    # 0x3A Musikatoan
        u"់",                    # 0x3B - Bantop
        u"្ព",                   # 0x3C - Coeng PO
        u"=",                   # 0x3D - Plus in the wrong place
        u".",                   # 0x3E - Sign Khan
        u"?",                   # 0x3F
        u"2",                   # 0x40 
        u"ៅ",                # 0x41 secons part of SRA AU
        u"ព",                   # 0x42 PO
        u"ជ",                   # 0x43 CHO
        u"ឌ",                   # 0x44 DO
        u"ែ",                    # 0x45  SRA AE
        u"ធ",                   # 0x46 THO
        u"អ",                   # 0x47 A (glottal stop)
        u"ះ",                   # 0x48 - SRA AS
        u"ី",                    # 0x49  SRA II
        u"្ញ",                  # 0x4A - Coeng NYO
        u"គ",                   # 0x4B KO
        u"ឡ",                   # 0x4C LO
        u"ំ",                    # 0x4D SRA OM
        u"ណ",                  # 0x4E NA
        u"ឿ",                  # 0x4F SRA UE (second part)
        u"ភ",                   # 0x50 PHO
        u"ឈ",                  # 0x51 CHHO
        u"្រ",                    # 0x52 - Coeng RO (short)
        u"្ស",                   # 0x53 - Coeng THA
        u"ទ",                   # 0x54 TO
        u"ូ",                    # 0x55 SRA UU
        u"្វ",                   # 0x56 - Coeng VO 
        u"ឺ",                   # 0x57 SRA YY
        u"ឃ",                  # 0x58 KHO
        u"ួ",                    # 0x59 SRA UA
        u"ឍ",                  # 0x5A TTHO
        u"ឱ្យ",                   # 0x5B word aui complete - ligature
        u"ឥ",                  # 0x5C INDEPENDENT VOWEL LY
        u"ឧ",                  # 0x5D Independent Vowel QU 
        u"6",                  # 0x5E Latin number 6
        u"៍",                   # 0x5F TOANAKIET 
        u"៛",                  # 0x60 riel sign
        u"ា",                  # 0x61 SRA AA
        u"ប",                 # 0x62 BA
        u"ច",                 # 0x63 CHA
        u"ដ",                 # 0x64 DA
        u"េ",                  # 0x65 SRA EI
        u"ថ",                 # 0x66 THA
        u"ង",                 # 0x67 NGO
        u"ហ",                # 0x68 HA
        u"ិ",                  # 0x69 SRA I
        u"ញ",                # 0x6A NYO
        u"ក",                 # 0x6B KA
        u"ល",                # 0x6C LO
        u"ម",                 # 0x6D MOU
        u"ន",                # 0x6E NOU
        u"ៀ",               # 0x6F SRA IE (second part, short)
        u"ផ",                # 0x70 PHA
        u"ឆ",                # 0x71 CHHA
        u"រ",                 # 0x72 RO
        u"ស",                # 0x73 SO
        u"ត",                 # 0x74 TA
        u"ុ",                  # 0x75 SRA U
        u"វ",                  # 0x76 UO
        u"ឹ",                   # 0x77 SRA Y
        u"ខ",                 # 0x78 KHA
        u"យ",                # 0x79 YO
        u"ឋ",                # 0x7A TTHA
        u"\"",               # 0x7B Opening quote
        u"ឦ",               # 0x7C LYY INDEPEDENT VOWEL
        u"\"",              # 0x7D Closing quote
        chr(0x7E),
        chr(0x7F),# Nothing from 0x7E to 0x90
        chr(0x80),
        chr(0x81),
        chr(0x82),
        chr(0x83),
        chr(0x84),
        chr(0x85),
        chr(0x86),
        chr(0x87),
        chr(0x88),
        chr(0x89),
        chr(0x8A),
        chr(0x8B),
        chr(0x8C),
        chr(0x8D),
        chr(0x8E),
        chr(0x8F),
        chr(0x90),
        u"៊",
        u"៌",
        chr(0x93),
        chr(0x94),
        chr(0x95),# Nothing from 0x93 to 0xA0
        chr(0x96),
        chr(0x97),
        chr(0x98),
        chr(0x99),
        chr(0x9A),
        chr(0x9B),
        chr(0x9C),
        chr(0x9D),
        chr(0x9E),
        chr(0x9F),
        chr(0xA0),      #nonbreaking space
        u"!",           # 0xA1 - Admiration
        u"្ជ",          # 0xA2 -  Coeng CHO
        u"្ញ",          # 0xA3 Coeng NYO, but also base for Independent Vowels RY and LY
        chr(0xA4),      # 0xA4  Base for independent vowels RYY and LYY Vowels RY
        u"្អ",          # 0xa5 Coeng AA
        u")",           # 0xA6 Parenthesis
        u"្ធ",          # 0xA7 -  Coeng TTHA
        u"៉",           # 0xA8 Tmeiny Kandal
        u"្ច",          # 0xA9 -  Coeng CHA 
        chr(0xAA),      # 0xAA
        u"ឪ",           # 0xAB INDEPENDENT VOWEL QUUV 
        u"(",           # 0xAC Parenthesis
        chr(0xAD),      # 0xAD
        u"្រ",          # 0xAE -  Coeng RO long
        chr(0xAF),      # 0xAF
        u"%%",          # 0xB0 Percentage sign
        chr(0xB1),
        u"ៗ",           # 0xB2 Leik TO
        u"ៈ",           #  0xB3 Khmer colon
        u"ខ្ញុំ",       # 0xB4 Khnyom
        u"្ម",          # 0xB5 -  Coeng MOU
        u"្ង",          # 0xB6 -  Coeng NGO
        chr(0xB7),      # 0xB7
        chr(0xB8),      # 0xB8
        u"៛",           # 0xB9 -  Second riel sign
        chr(0xBA),
        u"ឱ",           # 0xBB INDEPENDENT VOWEL QOO 1
        u"/",           # 0xBC Slash
        u"័",           # 0xBD SANHAY SANHO
        u"៏",           # 0xBE ASHDA
        u"ំ",           # 0xBF SRA OM
        chr(0xC0),
        u"្គ",          # 0xC1  Coeng KO
        chr(0xC2),
        chr(0xC3),
        u"្ឈ",          # 0xC4 -  Coeng CHHO
        u"ឺ",           # 0xC5 SRA YY
        u"្ឍ",          # 0xC6 -  Coeng TTHO
        u"្ឃ",          # 0xC7 -  Coeng KHO
        chr(0xC8),
        u"ឯ",           # 0xC9 INDEPENDENT VOWEL QE 
        chr(0xCA),
        chr(0xCB),
        chr(0xCC),
        u"ី",           # 0xCD SRA II
        chr(0xCE),
        chr(0xCF),
        u"្ឌ",          # 0xD0 -  Coeng DO
        u"្ណ",          # 0xD1 -  Coeng NA
        chr(0xD2),
        u"ឿ",           # 0xD3 Second part of SRA UE
        chr(0xD4),
        chr(0xD5), 
        u"្ភ",          # 0xD6 -  Coeng PHO 
        u"ិ៍",          # 0xD7 Ligature SRA I + Toanakiet, desligated before showing
        u"្ញ",          # 0xD8 -  Coeng NYO
        chr(0xD9),
        u"ូ",           # 0xDA SRA UU
        chr(0xDB),
        u"ួ",           # 0xDC SRA UA
        chr(0xDD),
        u"្ទ",          # 0xDE -  Coeng TO
        u"្ថ",          # 0xDF -  Coeng THA
        chr(0xE0), 
        u"្ក",          # 0xE1  Coeng KA
        chr(0xE2),
        chr(0xE3),
        u"្ឆ",          # 0xE4 -  Coeng CHA
        u"ឹ",           # 0xE5 SRA Y
        u"្ឋ",          # 0xE6 -  Coeng TTHA
        u"្ខ",          # 0xE7 -  Coeng KHA
        chr(0xE8),
        u"ៃ",           # 0xE9 SRA AI
        u"ឭ",           # 0xEA)
        u"ឮ",           # 0xEB  INDEPENDENT VOWEL LYY
        u"្ដ",        # 0xEC Coeng DA
        u"ិ",         # 0xED SRA I
        u"ឫ",        # 0xEE  INDEPENDENT VOWEL RY
        u"ឬ",        # 0xEF  INDEPENDENT VOWEL RYY
        u"្ហ",       # 0xF0 -  Coeng HA
        u"្ន",        # 0xF1 -  Coeng NOU
        u"ឲ",       # 0xF2 independent vowel Qoo 2
        u"ៀ",       # 0xF3 SRA IE second part long
        chr(0xF4),        # 0xF4 Character to which Sra OE is converted to
        chr(0xF5),       # 0xF5 Character to which Sra AO is converted to
        u"្ផ",        # 0xF6 -  Coeng PHA
        u"+",        # 0xF7 letter +
        u"្ល",        # 0xF8 -  Coeng LO
        chr(0xF9),
        u"ុ",          # 0xFA SRA U
        chr(0xFB),
        u"្យ",        # 0xFC -  Coeng YO 
        u"៖",         # 0xFD Character to which KHMER SIGN CAMNUC PII KUUH is converted (created)
        u"្ត",         # 0xFE -  Coeng TA
        chr(0xFF)     # 0xFF End of table
    ]

    dataLimon = [condenseLimon, replaceLimon]

    condenseABC = {}
    replaceABC = [
        chr(0),
        chr(1),
        chr(2),
        chr(3),
        chr(4),
        chr(5),
        chr(6),
        chr(7),
        chr(8),
        chr(9),
        chr(0xa),
        chr(0xb),
        chr(0xc),
        chr(0xd),
        chr(0xe),
        chr(0xf),
        chr(0x10),
        chr(0x11),
        chr(0x12),
        chr(0x13),
        chr(0x14),
        chr(0x15),
        chr(0x16),
        chr(0x17),
        chr(0x18),
        chr(0x19),
        chr(0x1a),
        chr(0x1b),
        chr(0x1c),
        chr(0x1d),
        chr(0x1e),
        chr(0x1f),
        unichr(0x200B),          # Zero Width Space
        u"!",
        chr(0x22),
        u"ិ៍",                     # 0x23 - SRA I + TOANAKIET  LIGATURE
        u"៛",                    # 0x 24 RIEL sign
        u"%%",                   # 0x25
        u"័",                     # 0x26 - SAMYOC SANYA
        chr(0x27),               # In particular 27 is empty
        u"(",
        u")",
        u"*",
        u"៎",                     # 0x2B -  SIGN KAKABAT
        u"្ប",                    # 0x2C -  Coeng BA
        u"-",                    # 0x2D hyphen
        u" ",                    # 0x2E Real space in the wrong place
        u",",                        # 0x2F comma in the wrong place
        u"០",
        u"១",
        u"២",
        u"៣",
        u"៤",    # 0x30 to 0x39
        u"៥",
        u"៦",
        u"៧",
        u"៨",
        u"៩",    # Khmer digits
        u"្គ",                   # 0x3A - Coeng KO
        u"្ក",                   # 0x3B - Coeng KA
        u"្ព",                   # 0x3C - Coeng PO
        u"+",                    # 0x3D - Plus in thewrong place
        u"។",                    # 0x3E - Sign Khan
        u"?",
        u"ៗ",                    # 0x40 - Sign Lek too
        u"ៅ",                   # 0x41  secons part of SRA AU
        u"ព",                    # 0x42 PO
        u"ជ",                    # 0x43 CHO
        u"ឌ",            # 0x44 DO
        u"ែ",            # 0x45  SRA AE
        u"ធ",            # 0x46 THO
        u"អ",           # 0x47 A (glottal stop)
        u"្ហ",     # 0x48 - Coeng HA
        u"ី",     # 0x49  SRA II
        u"្ញ",     # 0x4A - Coeng NYO
        u"គ",       # 0x4B KO
        u"ឡ",       # 0x4C LA
        u"ំ",      # 0x4D SRA OM
        u"ណ",      # 0x4E NA
        u"ឿ",       # 0x4F SRA UE (second part)
        u"ភ",      # 0x50 PHO
        u"ឈ",      # 0x51 CHHO
        u"្រ",     # 0x52 - Coeng RO (short)
        u"្ថ",     # 0x53 - Coeng THA
        u"ទ",      # 0x54 TO
        u"ូ",      # 0x55 SRA UU
        u"្វ",     # 0x56 - Coeng VO 
        u"ឺ",      # 0x57 SRA YY
        u"ឃ",      # 0x58 KHO
        u"ួ",       # 0x59 SRA UA
        u"ឍ",       # 0x5A TTHO
        u"ឱ្យ",         # 0x5B word aui complete - ligature
        u"ឭ",      # 0x5C INDEPENDENT VOWEL LY
        u"ឪ",      # 0x5D Independent Vowel QUUV 
        u"៕",      # 0x5E BARYYUSSAN
        u"៍",      # 0x5F TOANAKIET 
        chr(0x60),            # 0x60 free
        u"ា",      # 0x61 SRA AA
        u"ប",      # 0x62 BA
        u"ច",      # 0x63 CHA
        u"ដ",      # 0x64 DA
        u"េ",      # 0x65 SRA EI
        u"ថ",      # 0x66 THA
        u"ង",      # 0x67 NGO
        u"ហ",      # 0x68 HA
        u"ិ",      # 0x69 SRA I
        u"ញ",      # 0x6A NYO
        u"ក",      # 0x6B KA
        u"ល",      # 0x6C LO
        u"ម",      # 0x6D MOU
        u"ន",      # 0x6E NOU
        u"ៀ",       # 0x6F SRA IE (second part, short)
        u"ផ",      # 0x70 PHA
        u"ឆ",      # 0x71 CHHA
        u"រ",      # 0x72 RO
        u"ស",      # 0x73 SO
        u"ត",      # 0x74 TA
        u"ុ",      # 0x75 SRA U
        u"វ",      # 0x76 UO
        u"ឹ",      # 0x77 SRA Y
        u"ខ",      # 0x78 KHA
        u"យ",      # 0x79 YO
        u"ឋ",      # 0x7A TTHA
        u"ឱ",      # 0x7B INDEPENDENT VOWEL QOO (as in AUI)
        u"ឮ",      # 0x7C LYY INDEPEDENT VOWEL
        u"ឥ",      # 0x7D INDEPENDENT VOWEL QI
        chr(0x7E),
        chr(0x7F),# Nothing from 0x7E to 0x90
        chr(0x80),
        chr(0x81),
        chr(0x82),
        chr(0x83),
        chr(0x84),
        chr(0x85),
        chr(0x86),
        chr(0x87),
        chr(0x88),
        chr(0x89),
        chr(0x8a),
        chr(0x8b),
        chr(0x8c),
        chr(0x8d),
        chr(0x8e),
        chr(0x8f),
        chr(0x90),
        u'៊',
        u'៌',
        chr(0x93),
        chr(0x94),
        chr(0x95),# NOthing from 0x93 to 0xA0
        chr(0x96),
        chr(0x97),
        chr(0x98),
        chr(0x99),
        chr(0x9a),
        chr(0x9b),
        chr(0x9c),
        chr(0x9d),
        chr(0x9e),
        chr(0x9f),
        chr(0xA0),   #nonbreakingspace
        u"្ញ",     # 0xA1 -  Coeng NYO 
        u"្ជ",     # 0xa2 -  Coeng CHO
        u"ៈ",      #   0xA3 colon
        u"$",                # 0xA4  $
        u"¥",                  # 0xa5
        u"ឬ",      # 0xA6 INDEPENDENT VOWEL RYY
        u"្ធ",     # 0xA7 -  Coeng TTHA
        u"៉",      # 0xA8 Tmeiny Kandal
        u"្ច",     # 0xA9 -  Coeng CHA 
        chr(0xAA),                   # 0xAA
        u"ឧ",      # 0xAB INDEPENDENT VOWEL QU 
        u"ឫ",      # 0xAC INDEPENDENT VOWEL RY
        chr(0xAD),                  # 0xAD
        u"្រ",     # 0xAE -  Coeng RO long
        chr(0xAF),                  # 0xAF
        u"ំ",      # 0xB0 SRA OM
        chr(0xB1),
        u"«",      # 0xB2 character <<
        u"»",      #  0xb3 character >>
        u"់",       # 0xb4 Bantok
        u"្ម",     # 0xB5 -  Coeng   MOU
        u"្ង",     # 0xB6 -  Coeng    NGO
        chr(0xB7),
        chr(0xB8),
        u"្ដ",     # 0xB9 -  Coeng     DA
        chr(0xBA),
        u"ឦ",      # 0xBB INDEPENDENT VOWEL QII
        u"ះ",      # 0xBC REAMUK
        u"៖",       # 0xBD CAMNUK PII
        u"៏",      # 0xBE ASHDA
        u".",    # 0xBF period
        chr(0xC0),
        u"បៅ",  # 0xC1  Ligature BA + Second part of SRA AU
        chr(0xC2),
        chr(0xC3),
        u"្ឈ",     # 0xC4 -  Coeng CHHO
        u"ឺ",      # 0xC5 SRA YY
        u"្ឍ",      # 0xC6 -  Coeng TTHO
        u"្ឃ",     # 0xC7 -  Coeng KHO
        chr(0xC8),
        u"ឯ",      # 0xC9 INDEPENDENT VOWEL QE 
        chr(0xCA),
        chr(0xCB),
        chr(0xCC),
        u"ី",      # 0xCD SRA II
        chr(0xCE),
        chr(0xCF), 
        u"្ឌ",     # 0xD0 -  Coeng DO
        u"្ណ",     # 0xD1 -  Coeng NA
        chr(0xD2),
        u"ឿ",      # 0xD3 Second part of SRA UE
        chr(0xD4),
        chr(0xD5), 
        u"្ភ",     # 0xD6 -  Coeng PHO 
        u"x",    # 0xD7 letter x
        u"្ញ",     # 0xD8 -  Coeng NYO  
        chr(0xD9),
        u"ូ",      # 0xDA SRA UU 
        chr(0xDB),
        u"ួ",      # 0xDC SRA UA
        chr(0xDD),
        u"្ទ",     # 0xDE -  Coeng TO  
        u"្ស",     # 0xDF -  Coeng SO
        chr(0xE0), 
        u"បា", # 0xE1  BA + SRA AA
        chr(0xE2),
        chr(0xE3),
        u"្ឆ",     # 0xE4 -  Coeng CHHA
        u"ឹ",     # 0xE5 SRA Y
        u"្ឋ",     # 0xE6 -  Coeng TTHA
        u"្ខ",     # 0xE7 -  Coeng KHA
        chr(0xE8), 
        u"ៃ",      # 0xE9 SRA AI
        chr(0xEA),
        chr(0xEB),
        chr(0xEC),
        u"ិ",      # 0xED SRA I 
        chr(0xEE),
        chr(0xEF),             # 0xEE and 0xEF
        u"្អ",     # 0xF0 -  Coeng AA
        u"្ន",     # 0xF1 -  Coeng NOU
        chr(0xF2), 
        u"ៀ",      # 0xF3 SRA IE second part long
        u"ើ",       # 0xF4 Character to which Sra OE is converted to
        u"ោ",       # 0xF5 Character to which Sra AO is converted to
        u"្ផ",     # 0xF6 -  Coeng PHA
        u"=",                   # 0xF7 letter =
        u"្ល",        # 0xF8 -  Coeng LO
        chr(0xF9), 
        u"ុ",      # 0xFA SRA U
        chr(0xFB),  
        u"្យ",      # 0xFC -  Coeng YO 
        chr(0xFD),
        u"្ត",     # 0xFE -  Coeng TA
        chr(0xFF)        # 0xFF End of table
    ]

    dataABC = [condenseABC, replaceABC]

    condenseBaidok = {}
    replaceBaidok = [
        chr(0),
        chr(1),
        chr(2),
        chr(3),
        chr(4),
        chr(5),
        chr(6),
        chr(7),
        chr(8),
        chr(9),
        chr(0xa),
        chr(0xb),
        chr(0xc),
        chr(0xd),
        chr(0xe),
        chr(0xf),
        chr(0x10),
        chr(0x11),
        chr(0x12),
        chr(0x13),
        chr(0x14),
        chr(0x15),
        chr(0x16),
        chr(0x17),
        chr(0x18),
        chr(0x19),
        chr(0x1a),
        chr(0x1b),
        chr(0x1c),
        chr(0x1d),
        chr(0x1e),
        chr(0x1f),
        chr(0x20),         # 0x20 - latin space
        u"!",
        u"ឭ",                   # 0x22 - LU
        u"ឫ",                   # 0x23 - RU
        u"្ហ",                 # 0x24 -  Coeng HA
        u"្វ",                    # 0x25 -  Coeng UA
        u"័",                     # 0x26 - samyok sanya
        u"x",                   # 0x27 - x
        u"៌",                     # 0x28 - robat
        u"៊",                     # 0x29 - triisap
        u"៏",                     # 0x2A - asda
        chr(0x2B),
        u"្ក",                   # 0x2C - coeng KA
        u"-",                    # 0x2D - hyphen
        u"។",                   # 0x2E - sanya khan
        u"?",                   # 0x2F - sanya sour
        u"០",                  # 0x30 - Khmer digits
        u"១",
        u"២",
        u"៣",
        u"៤",
        u"៥",
        u"៦",
        u"៧",
        u"៨",
        u"៩",                  # 0x39 - Khmer digits
        u"បា",                 # 0x3A - fake BA
        u":",                    # 0x3B - latin colon
        u"្គ",                  # 0x3C - Coeng KO
        u"+",                   # 0x3D - latin plus sign
        u"ៗ",                  # 0x3E - lek to
        u"៖",                   # 0x3F - pneak man
        u"៎",                    # 0x40 - upper plus
        u"ៅ",               # 0x41  secons part of sra AU represent by the whole sra
        u"ព",                  # 0x42 PO
        u"ជ",                  # 0x43 CHO
        u"ឌ",                  # 0x44 DO
        u"ែ",                   # 0x45  SRA AE
        u"ឍ",                 # 0x46 TTHO
        u"អ",                  # 0x47 A (glottal stop)
        u"ះ",                   # 0x48 - Coeng HA
        u"ី",                     # 0x49  SRA II
        u"ពា",                 # 0x4A - fake BO SRA A
        u"គ",                  # 0x4B KO
        u"ឡ",                 # 0x4C LA
        u"ំ",                     # 0x4D SRA OM
        u"ណ",                # 0x4E NA
        u"ឱ",                  # 0x4F full O
        u"ភ",                  # 0x50 PHO
        u"ឈ",               # 0x51 CHHO
        u"្រ",                   # 0x52 - Coeng RO (short)
        u"្ស",                # 0x53 - Coeng THA
        u"ទ",                 # 0x54 - TO
        u"ូ",                    # 0x55 - SRA UU
        u"្វ",                   # 0x56 - coeng VO 
        u"ឺ",                    # 0x57 - SRA YY
        u"ឃ",                # 0x58 - KHO
        u"ួ",                    # 0x59 - SRA UA
        u"ធ",                 # 0x5A - THO
        u"ៀ",              # 0x5B - full sra EI
        u"្ញ",               # 0x5C - coeng NYO
        u"ឿ",              # 0x5D - full sra YY
        chr(0x5E),        #
        u"-",                  # 0x5F - hyphen
        u"្ហ",               # 0x60 - coeng HA
        u"ា",                  # 0x61 - sra A
        u"ប",                 # 0x62 - BA
        u"ច",                 # 0x63 - CHA
        u"ដ",                 # 0x64 - DA
        u"េ",                  # 0x65 - SRA EI
        u"ឋ",                 # 0x66 - TTHA
        u"ង",                 # 0x67 - NGO
        u"ហ",                # 0x68 - HA
        u"ិ",                    # 0x69 SRA I
        u"ញ",                # 0x6A NYO
        u"ក",                 # 0x6B KA
        u"ល",                # 0x6C LO
        u"ម",                 # 0x6D MOU
        u"ន",                 # 0x6E NOU
        u"ឲ្យ",             # 0x6F OY
        u"ផ",                 # 0x70 PHA
        u"ឆ",                 # 0x71 CHHA
        u"រ",                  # 0x72 RO
        u"ស",               # 0x73 SO
        u"ត",                # 0x74 TA
        u"ុ",                   # 0x75 SRA U
        u"វ",                  # 0x76 UO
        u"ឹ",                   # 0x77 SRA Y
        u"ខ",                 # 0x78 KHA
        u"យ",               # 0x79 YO
        u"ថ",                 # 0x7A THA
        u"ៀ",               # 0x7B
        u"្ប",                 # 0x7C coeng BA
        u"ឿ",              # 0x7D
        chr(0x7E),
        chr(0x7F),
        u"៚",
        chr(0x81),
        chr(0x82),
        chr(0x83),
        chr(0x84),
        chr(0x85),
        chr(0x86),
        chr(0x87),
        chr(0x88),
        chr(0x89),
        chr(0x8a),
        chr(0x8b),
        chr(0x8c),
        chr(0x8d),
        chr(0x8e),
        chr(0x8f),
        chr(0x90),
        u'៊',
        u'៌',
        chr(0x93),
        chr(0x94),
        chr(0x95),# NOthing from 0x93 to 0xA0
        chr(0x96),
        chr(0x97),
        chr(0x98),
        chr(0x99),
        chr(0x9a),
        chr(0x9b),
        chr(0x9c),
        chr(0x9d),
        chr(0x9e),
        chr(0x9f),
        chr(0xA0),          #nonbreakingspace
        u"្ខ",          # 0xA1 -  Coeng NYO 
        u"្ជ",          # 0xa2 -  Coeng CHO
        u"ឭ",          #   0xA3 colon
        u"ឦ",                # 0xA4  $
        chr(0xa5),     # 0xa5 - art work
        u"្ញ",          # 0xA6 - INDEPENDENT VOWEL RYY
        u"៕",           # 0xA7 -  Coeng TTHA
        u"៉",           # 0xA8 muusekatoan
        u"្ច",          # 0xA9 -  Coeng CHA 
        chr(0xAA),      # 0xAA
        u"ឥ",           # 0xAB INDEPENDENT VOWEL QU 
        u"្ព",          # 0xAC INDEPENDENT VOWEL RY
        chr(0xAD),      # 0xAD
        u"្រ",          # 0xAE -  Coeng RO long
        chr(0xAF),      # 0xAF
        u";",           # 0xB0 SRA OM
        chr(0xB1),
        u"«",           # 0xB2 character <<
        u"»",           #  0xb3 character >>
        u"់",           # 0xb4 Bantok
        u"្ម",          # 0xB5 -  Coeng   MOU
        u"បៅ",          # 0xB6 - full BA sra AU
        chr(0xB7),
        chr(0xB8),
        u"្ឃ",          # 0xB9 -  Coeng KHO
        chr(0xBA),
        u"ឮ",           # 0xBB INDEPENDENT VOWEL QII
        chr(0xBC),      # 0xBC flower sign
        chr(0xBD),      # 0xBD flower sign
        u"៍",           # 0xBE toanakheat
        u"្ឍ",          # 0xBF coeng TTHO
        chr(0xC0),
        u"្អ",          # 0xC1 ceong GA
        chr(0xC2),
        u"ឮ",           # 0xc3 full LEU
        u"្ឈ",          # 0xC4 coeng CHHO
        u"ឺ",           # 0xC5 SRA YY
        u"្ធ",          # 0xC6 Coeng THO
        u"្ឃ",          # 0xC7 -  Coeng KHO
        chr(0xC8),
        u"ឯ",           # 0xC9 INDEPENDENT VOWEL QE 
        chr(0xCA),
        chr(0xCB),
        chr(0xCC),
        chr(0xCD),      # 0xCD flower sign
        chr(0xCE),
        chr(0xCF),
        u"្ឌ",          # 0xD0 -  Coeng DO
        u"្ណ",          # 0xD1 -  Coeng NA
        chr(0xD2),
        u"ឪ",           # 0xD3 full OV
        chr(0xD4),
        u"ឺ",           # 0xd5 sra Y
        u"្ភ",          # 0xD6 coeng PHO
        u"=",           # 0xD7 equal sign
        u"្ហ",          # 0xD8 coeng HA
        chr(0xD9),
        u"ូ",           # 0xDA SRA UU
        chr(0xDB),
        u"ួ",           # 0xDC SRA UA
        chr(0xDD),
        u"្ទ",          # 0xDE coeng TO
        u"ឬ",           # 0xDF full RUE
        chr(0xE0), 
        u"្ង",          # 0xE1 coeng GO
        chr(0xE2),
        chr(0xE3),
        u"្ឆ",          # 0xE4 coeng CHHA
        u"ឹ",           # 0xE5 SRA Y
        u"្ថ",          # 0xE6 coeng THA
        u",",           # 0xE7 -  Coeng KHA
        chr(0xE8),
        u"ៃ",           # 0xE9 SRA AI
        chr(0xEA),
        u"៚",
        chr(0xEC),
        u"ិ",           # 0xED SRA I 
        chr(0xEE),
        chr(0xEF),      # 0xEE and 0xEF
        u"្ឋ",          # 0xF0 -  Coeng TTHA
        u"្ន",          # 0xF1 -  Coeng NOU
        chr(0xF2),
        u"ឧ",           # 0xF3 full OU
        chr(0xF4),
        chr(0xF5),
        u"្ឆ",          # 0xF6 coeng CHHA
        chr(0xF7),      # 0xF7 art work
        u"្ល",          # 0xF8 coeng LO
        chr(0xF9), 
        u"ុ",           # 0xFA SRA U
        chr(0xFB),
        u"្យ",          # 0xFC coeng YO
        chr(0xFD),
        u"្ត",          # 0xFE coeng TA
        chr(0xFF)        # 0xFF End of table
    ]
    dataBaidok = [condenseBaidok, replaceBaidok]

    # the key must be lowercase!
    fontData = {"abc":dataABC, "limon":dataLimon, "baidok":dataBaidok}
    

# List and Check Font Types
    def listFontTypes(self):
        """return list of fontData: ["abc", "limon","baidok",...] """
        return self.fontData.keys()

    def typeForFontname(self, fontname):
        """ return key of fontData if fontname is in fontData, else return None       """
        fontname = fontname.lower()
        for key in self.fontData.keys():
            if key in fontname:
                return key
        return None

    def isConvertable(self, fontname):
        """return True if fontname is in fontData, else return False"""
        return bool(self.typeForFontname(fontname))

    def data(self, fontname):
        """return list for legacy FontData according to fonttype"""
        fonttype = self.typeForFontname(fontname)
        if (fonttype):
            return self.fontData[fonttype]
        return None

# List and Check Encoding
    encodingData = ["cp1252", "utf-8", "latin-1"]
    
    def listEncodingTypes(self):
        """return list of encodingData: ["cp1252", "utf-8", "latin-1",...] """
        return self.encodingData

    def canDecode(self, encoding):
        """return True if encoding is in encodingData, else return False"""
        return encoding.lower() in self.encodingData

# convert from other encoding to cp1252
    def changeEncoding(self, sin, encoding):
        """if encoding is in encodingData but not cp1252,
            change encoding to cp1252 if
            return sin """
        if (self.canDecode(encoding) and encoding != 'cp1252'):
            try: 
                sin = sin.decode(encoding)
                sin = sin.encode('cp1252')
            except UnicodeEncodeError:
                #raise UnicodeEncodeError()
                sys.exit()
        return sin
# testing

class TestFontData(unittest.TestCase):

    cl = FontData()

    def setUp(self):
        pass

    def testIsConvertable(self):
        for font in self.cl.fontData.keys():
            self.assertEqual(self.cl.isConvertable(font.lower()), True)
            self.assertEqual(self.cl.isConvertable(font.upper()), True)
            self.assertEqual(self.cl.isConvertable(font + 'blablabla'), True)
        self.assertEqual(self.cl.isConvertable("BlaBlaBla"), False)

    def testCanDecode(self):
        for encod in self.cl.encodingData:
            self.assertEqual(self.cl.canDecode(encod.lower()), True)
            self.assertEqual(self.cl.canDecode(encod.upper()), True)
            self.assertEqual(self.cl.canDecode(encod + 'blablabla'), False)
        self.assertEqual(self.cl.canDecode("some wrong encoding"), False)

    def testChangeEncoding(self):
        self.assertEqual(self.cl.changeEncoding("abcd", "latin-1"), u"abcd")
        self.assertEqual(self.cl.changeEncoding(u"anytextyouwantកកក", "blblbl"), u"anytextyouwantកកក")
        self.assertEqual(self.cl.changeEncoding(unichr(0x2018).encode("utf_8"), "utf-8"), unichr(0x2018).encode("cp1252"))
        self.assertEqual(self.cl.changeEncoding(unichr(0x2019).encode("utf_8"), "utf-8"), unichr(0x2019).encode("cp1252"))
        # TODO more test

if __name__ == '__main__':
    unittest.main()
