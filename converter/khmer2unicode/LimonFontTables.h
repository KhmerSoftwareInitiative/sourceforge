// Definition files for Limon font

// This program is free software; you can redistribute it and/or
// modify it under the terms of the GNU Lesser General Public License
// as published by the Free Software Foundation; either version 2.1
// of the License, or (at your option) any later version.
// 
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.
//
// You should have received a copy of the GNU Lesser General Public License
// along with this program; if not, write to the Free Software
// Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.
// 
 
#define NotKhmer 0
#define KhmerCoeng 1
#define KhmerVowel 2      // most vowel gliphs, except those in KhmerEVowel
#define KhmerEVowel 3     // Vowel parts placed before the consonant SRA EI, AE, AI
#define KhmerSign 4       // Signs, including REAMUK and SARA OM
#define KhmerDiacritic 5
#define KhmerDigit 6      //  Numbers
#define KhmerShifter 7    // Traisap or Musikatoan
#define KhmerLigature 8   // Ligatures that need to be changed
#define OtherChange 9     // Characters that are not in Ascci and must be 
#define KhmerRobat 10
#define ZeroWSpace 11
#define KhmerSpace  12
#define KhmerConsonantA 13
#define KhmerConsonantB 14
   
#define SRAOM1 0x4D
#define SRAOM2 0xBF
#define SRAEI 0x65

#define SRAHI1  0x49  // This must be SRA II
#define SRAHI2  0x57
#define SRAHI3  0x69
#define SRAHI4  0x77
#define SRAHI5  0xCD  // THIS must be SRA II also
#define SRAHI6  0xc5
#define SRAHI7  0xED
#define SRAHI8  0xE5
#define SRAU1 0x75
#define AUIIND 0xF2
#define SRAU2 0xFA  
#define MUSIKATOAN 0x3A
#define TRAISAP 0x91
#define SRAA 0x61 
#define SRAITOANAKIET 0xD7
#define AUIWORD 0x5B    
#define CoRO1   0x52
#define CoRO2  0xAE
#define CoDA    0xEC
#define CoTA    0xFE
#define CoLO    0xF8
#define CoPHO  0xD6
#define CoNOU  0xF1
#define CoYO    0xFC
#define CoUO    0x56
#define LetterNOU 0x6E 
#define LETTERPO 0x42
#define LetterNA 0x4E
#define CAMNUC 0xFD
#define RAEMUK 0x48
#define YUUKA 0xB3           
#define FAKEBA 0x29
#define LETTERBA 0x62
   
   // Tables for the Limon zero space font

static const char* ABC3utf8[]={
"","","","","","","","",
"","","\n","","","","","",
"","","","","","","","",
"","","","","","","","",
" ", // 0x20  Space
"1","","3","4","5","7","","9",
"ប",                   // ​0x29 BA (ligated form)
"8",      // 0x 2A RIEL sign
"៎",  // 0x2B -  SIGN KAKABAT
"្ប",     // 0x2C -  Coeng BA
"-",      // 0x2D
"។",    // 0x2E Sign KHAN
",",    // 0x2F comma in the wrong place
"០", "១", "២", "៣", "៤",  // 0x30 to 0x39
"៥", "៦", "៧", "៨", "៩", // Khmer digits
"៉", // 0x3A Musikatoan
"់",     // 0x3B - Bantop
"្ព",     // 0x3C - Coeng PO
"=",    // 0x3D - Plus in thewrong place
".",      // 0x3E - Sign Khan
"?",     // 0x3F
"2",      // 0x40 - Sign Lek too
"ៅ",     // 0x41  secons part of SRA AU
"ព",            // 0x42 PO
"ជ",            // 0x43 CHO
"ឌ",            // 0x44 DO
"ែ",            // 0x45  SRA AE
"ធ",            // 0x46 THO
"អ",           // 0x47 A (glottal stop)
"ះ",           // 0x48 - Raumuk
"ី",     // 0x49  SRA II
"្ញ",     // 0x4A - Coeng NYO
"គ",       // 0x4B KO
"ឡ",       // 0x4C LA
"ំ",      // 0x4D SRA OM
"ណ",      // 0x4E NA
"ឿ",       // 0x4F SRA UE (second part)
"ភ",      // 0x50 PHO
"ឈ",      // 0x51 CHHO
"្រ",     // 0x52 - Coeng RO (short)
"្ស",     // 0x53 - Coeng THA
"ទ",      // 0x54 TO
"ូ",      // 0x55 SRA UU
"្វ",     // 0x56 - Coeng UO 
"ឺ",      // 0x57 SRA YY
"ឃ",      // 0x58 KHO
"ួ",       // 0x59 SRA UA
"ឍ",       // 0x5A TTHO
"",         // 0x5B word aui complete - ligature
"ឥ",      // 0x5C INDEPENDENT VOWEL LY
"ឧ",      // 0x5D Independent Vowel QU 
"6",      // 0x5E Latin number 6
"៍",      // 0x5F TOANAKIET 
"៛",            // 0x60 riel sign
"ា",      // 0x61 SRA AA
"ប",      // 0x62 BA
"ច",      // 0x63 CHA
"ដ",      // 0x64 DA
"េ",      // 0x65 SRA EI
"ថ",      // 0x66 THA
"ង",      // 0x67 NGO
"ហ",      // 0x68 HA
"ិ",      // 0x69 SRA I
"ញ",      // 0x6A NYO
"ក",      // 0x6B KA
"ល",      // 0x6C LO
"ម",      // 0x6D MOU
"ន",      // 0x6E NOU
"ៀ",       // 0x6F SRA IE (second part, short)
"ផ",      // 0x70 PHA
"ឆ",      // 0x71 CHHA
"រ",      // 0x72 RO
"ស",      // 0x73 SO
"ត",      // 0x74 TA
"ុ",      // 0x75 SRA U
"វ",      // 0x76 UO
"ឹ",      // 0x77 SRA Y
"ខ",      // 0x78 KHA
"យ",      // 0x79 YO
"ឋ",      // 0x7A TTHA
"\"",      // 0x7B Opening quote
"ឦ",      // 0x7C LYY INDEPEDENT VOWEL
"\"",      // 0x7D Closing quote
"","",
"","","","","","","","",  // Nothing from 0x7E to 0x90
"","","","","","","","",
"",
"៊",    // 0x91 traisap
"៌",    // 0x92 Robat
"","","","","",
"","","","","","","","",
"",      // NOthing from 0x93 to 0xA0
"!",     // 0xA1 - Admiration
"្ជ",     // 0xa2 -  Coeng CHO
"្ញ",      //   0xA3 Coeng NYO, but also base for Independent Vowels RY and LY
"",                // 0xA4  Base for independent vowels RYY and LYY
"្អ",                  // 0xa5 ​Coeng AA
")",      // 0xA6 ​​Parenthesis
"្ឋ",     // 0xA7 -  Coeng TTHA
"",      // 0xA8 Tmeiny Kandal
"្ច",     // 0xA9 -  Coeng CHA 
"",                   // 0xAA
"ឪ",      // 0xAB INDEPENDENT VOWEL QUUV 
"(",      // 0xAC Parenthesis
"",                  // 0xAD
"្រ",     // 0xAE -  Coeng RO long
"",                  // 0xAF
"%%",      // 0xB0 Percentage sign
"",
"ៗ",      // 0xB2 Leik Pii
"ៈ",    //  0x B3 Khmercolon
"ខ្ញុំ",      // Khnyom
"្ម",     // 0xB5 -  Coeng   MOU
"្ង",     // 0xB6 -  Coeng    NGO
"","",
"៛",     // 0xB9 -  Second riel sign
"",
"ឱ",      // 0xBB INDEPENDENT VOWEL QOO 1
"/",      // 0xBC Slash
"័",       // 0xBD SANHAY SANHO
"៏",      // 0xBE ASHDA
"ំ",    // 0xBF SRA OM
"",
"្គ",  // 0xC1  Coeng KO
"","",
"្ឈ",     // 0xC4 -  Coeng CHHO
"ឺ",      // 0xC5 SRA YY
"្ឍ",      // 0xC6 -  Coeng TTHO
"្ឃ",     // 0xC7 -  Coeng KHO
"",
"ឯ",      // 0xC9 INDEPENDENT VOWEL QE 
"","","",
"ី",      // 0xCD SRA II
"","", 
"្ឌ",     // 0xD0 -  Coeng DO
"្ណ",     // 0xD1 -  Coeng NA
"",
"ឿ",      // 0xD3 Second part of SRA UE
"","", 
"្ភ",     // 0xD6 -  Coeng PHO 
"",    // 0xD7 Ligature SRA I + Toanakiet, desligated before showing
"្ញ",     // 0xD8 -  Coeng NYO  
"",
"ូ",      // 0xDA SRA UU 
"",
"ួ",      // 0xDC SRA UA
"",
"្ទ",     // 0xDE -  Coeng TO  
"្ថ",     // 0xDF -  Coeng THA
"", 
"្ក", // 0xE1  Coeng KA
"","",   
"្ឆ",     // 0xE4 -  Coeng CHA
"ឹ",     // 0xE5 SRA Y
"្ឋ",     // 0xE6 -  Coeng TTHA
"្ខ",     // 0xE7 -  Coeng KHA
"", 
"ៃ",      // 0xE9 SRA AI
"ឭ",  // 0xEA  INDEPENDENT VOWEL LY 
"ឮ",  // 0xEB  INDEPENDENT VOWEL LYY
"្ដ",   // 0xEC Coeng DA
"ិ",      // 0xED SRA I 
"ឫ",     // 0xEE  INDEPENDENT VOWEL RY 
"ឬ",     // 0xEF  INDEPENDENT VOWEL RYY 
"្ហ",     // 0xF0 -  Coeng HA
"្ន",     // 0xF1 -  Coeng NOU
"ឲ",      // 0x F2 independent vowel Qoo 2
"ៀ",      // 0xF3 SRA IE second part long
"ើ",       // 0xF4 Character to which Sra OE is converted to
"ោ",       // 0xF5 Character to which Sra AO is converted to
"្ផ",     // 0xF6 -  Coeng PHA
"+",                   // 0xF7 letter +
"្ល",     // 0xF8 -  Coeng LO
"", 
"ុ",      // 0xFA SRA U
"",  
"្យ",      // 0xFC -  Coeng YO 
"៖",       // 0xFD Character to which KHMER SIGN CAMNUC PII KUUH is converted (created)
"្ត",     // 0xFE -  Coeng TA
""        // 0xFF End of table
};
 
// The following table asigns to each character in the Limon encoding table
// its corresponding data type.                                                                          

static const int TypeofLetter[]={
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
KhmerSpace,           // 0x20 Space
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer, // First ) x21 to 0x2A are not Khmer
KhmerDiacritic, // 0x2B -  SIGN KAKABAT
KhmerCoeng,     // 0x2C -  Coeng BA
OtherChange,    // 0x2D  hyphen
KhmerSign,     //0x2E Sign KHAN
OtherChange,    // 0x2F comma in the wrong place
KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit,  // 0x30 to 0x39
KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit,  // Khmer digits
KhmerShifter,     // 0x3A - Musikatoan
KhmerSign,     // 0x3B - bantop
KhmerCoeng,     // 0x3C - Coeng PO
OtherChange,    // 0x3D - Equal in thewrong place
OtherChange,      // 0x3E - Period
NotKhmer,
NotKhmer,      // 0x40 - Latin Number 2
KhmerVowel,     // 0x41  secons part of SRA AU
KhmerConsonantB,// 0x42 PO
KhmerConsonantB,// 0x43 CHO
KhmerConsonantB,// 0x44 DO
KhmerEVowel,     // 0x45  SRA AE
KhmerConsonantB,  // 0x46 THO
KhmerConsonantA,  // 0x47 A (glottal stop)
KhmerSign,     // 0x48 - Raumuk
KhmerVowel,     // 0x49  SRA II
KhmerCoeng,     // 0x4A - Coeng NYO
KhmerConsonantB,// 0x4B KO
KhmerConsonantA,// 0x4C LA
KhmerSign,      // 0x4D SRA OM
KhmerConsonantA,// 0x4E NA
KhmerVowel,     // 0x4F SRA UE (second part)
KhmerConsonantB,// 0x50 PHO
KhmerConsonantB,// 0x51 CHHO
KhmerCoeng,     // 0x52 - Coeng RO (short)
KhmerCoeng,     // 0x53 - Coeng SO
KhmerConsonantB,// 0x54 TO
KhmerVowel,     // 0x55 SRA UU
KhmerCoeng,     // 0x56 - Coeng UO 
KhmerVowel,     // 0x57 SRA YY
KhmerConsonantB,// 0x58 KHO
KhmerVowel,        // 0x59 SRA UA
KhmerConsonantB,// 0x5A TTHO
KhmerLigature,      // 0x5B word aui complete - ligature
KhmerConsonantB,// 0x5C INDEPENDENT VOWEL LY
KhmerConsonantB,// 0x5D Independent Vowel QU 
NotKhmer,          // 0x5E Latin number 6
KhmerDiacritic,     // 0x5F TOANAKIET 
KhmerSign,            // 0x60 riel sign
KhmerVowel,        // 0x61 SRA AA
KhmerConsonantA,// 0x62 BA
KhmerConsonantA,// 0x63 CHA
KhmerConsonantA,// 0x64 DA
KhmerEVowel,    // 0x65 SRA EI
KhmerConsonantA,// 0x66 THA
KhmerConsonantB,// 0x67 NGO
KhmerConsonantA,// 0x68 HA
KhmerVowel,       // 0x69 SRA I
KhmerConsonantB,// 0x6A NYO
KhmerConsonantA,// 0x6B KA
KhmerConsonantB,// 0x6C LO
KhmerConsonantB,// 0x6D MOU
KhmerConsonantB,// 0x6E NOU
KhmerVowel,     // 0x6F SRA IE (second part, short)
KhmerConsonantA,// 0x70 PHA
KhmerConsonantA,// 0x71 CHHA
KhmerConsonantB,// 0x72 RO
KhmerConsonantA,// 0x73 SO
KhmerConsonantA,// 0x74 TA
KhmerVowel,     // 0x75 SRA U
KhmerConsonantB,// 0x76 UO
KhmerVowel,     // 0x77 SRA Y
KhmerConsonantA,// 0x78 KHA
KhmerConsonantB,// 0x79 YO
KhmerConsonantA,// 0x7A TTHA
NotKhmer,// 0x7B Open quotes
KhmerConsonantB,// 0x7C QYY INDEPEDENT VOWEL
KhmerConsonantB,// 0x7D Close quotes
NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,
KhmerShifter,   // 0x91  Traisap
KhmerRobat,   // 0x92  Robat
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,       // NOthing from 0x7E to 0xA0
NotKhmer,     // 0xA1 -  admiration
KhmerCoeng,     // 0xa2 -  Coeng CHO
KhmerCoeng,      //   0xA3 Coeng NYO
OtherChange,    // 0xA4  Lower part of independent vowels LYY and RYY
KhmerCoeng,     // Coeng AA
NotKhmer,// 0xA6 Closing Parenthesis
KhmerCoeng,     // 0xA7 -  Coeng TTHA
NotKhmer,   // 0xA8 
KhmerCoeng,     // 0xA9 -  Coeng CHA
NotKhmer,
KhmerConsonantB,// 0xAB INDEPENDENT VOWEL QUuV 
NotKhmer,// 0xAC Open Parenthesis
NotKhmer,
KhmerCoeng,     // 0xAE -  Coeng RO long
NotKhmer,
NotKhmer,      // 0xB0 Percentage sign
NotKhmer,
KhmerSign,    // 0xB2 Leik PII
KhmerSign,    //  0xb3 Sign Yuukaleipintu
KhmerConsonantB, // 0xb4 Wored khnyom
KhmerCoeng,     // 0xB5 -  Coeng   MOU
KhmerCoeng,     // 0xB6 -  Coeng    NGO
NotKhmer, NotKhmer,
KhmerSign,     // 0xB9 -  Riel sign again
NotKhmer,
KhmerConsonantB,// 0xBB INDEPENDENT VOWEL QOO 1
NotKhmer,      // 0xBC /
KhmerSign,      // 0xBD SANNUK SANNHA
KhmerDiacritic, // 0xBE ASHDA
KhmerSign,    // 0xBF Second Sra OM
NotKhmer,
KhmerCoeng,  // 0xC1  Coeng KO
NotKhmer, NotKhmer,
KhmerCoeng,     // 0xC4 -  Coeng CHHO
KhmerVowel,     // 0xC5 SRA YY
KhmerCoeng,     // 0xC6 -  Coeng TTHO
KhmerCoeng,     // 0xC7 -  Coeng KHO
NotKhmer,
KhmerConsonantB,// 0xC9 INDEPENDENT VOWEL QE 
NotKhmer, NotKhmer, NotKhmer,
KhmerVowel,     // 0xCD SRA AI
NotKhmer, NotKhmer, 
KhmerCoeng,     // 0xD0 -  Coeng DO
KhmerCoeng,     // 0xD1 -  Coeng NA
NotKhmer,
KhmerVowel,     // 0xD3 Second part of SRA UE
NotKhmer, NotKhmer, 
KhmerCoeng,     // 0xD6 -  Coeng PHO 
KhmerLigature,    // 0xD7 SARA I PLUS TANAKIET
KhmerCoeng,     // 0xD8 -  Coeng NYO  
NotKhmer,
KhmerVowel,     // 0xDA SRA UU 
NotKhmer,
KhmerVowel,     // 0xDC SRA UA
NotKhmer,
KhmerCoeng,     // 0xDE -  Coeng TO  
KhmerCoeng,     // 0xDF -  Coeng THA
NotKhmer, 
KhmerCoeng,  // 0xE1  BA + Coeng KA
NotKhmer, NotKhmer,   
KhmerCoeng,     // 0xE4 -  Coeng CHA
KhmerVowel,     // 0xE5 SRA Y
KhmerCoeng,     // 0xE6 -  Coeng THO
KhmerCoeng,     // 0xE7 -  Coeng KHA
NotKhmer, 
KhmerEVowel,    // 0xE9 SRA AI
KhmerConsonantB, KhmerConsonantB,  // 0xEA, 0xEB independent vowel LY and LYY
 KhmerCoeng, // 0xEC - converted coeng DA
KhmerVowel,     // 0xED SRA I 
KhmerConsonantB, KhmerConsonantB,  // 0xEE, 0xEF independent vowel RY and RYY
KhmerCoeng,     // 0xF0 -  Coeng HA
KhmerCoeng,     // 0xF1 -  Coeng NOU
KhmerConsonantB,   // Independent Vowel Qoo 2 (created from ligature)  
KhmerVowel,     // 0xF3 SRA IE second part long
NotKhmer, NotKhmer, 
KhmerCoeng,     // 0xF6 -  Coeng PHA
OtherChange,    // 0xF7 letter +
KhmerCoeng,     // 0xF8 -  Coeng LO
NotKhmer, 
KhmerVowel,     // 0xFA SRA U
NotKhmer,  
KhmerCoeng,     // 0xFC -  Coeng YO 
KhmerSign,         // 0xFD Sign to which KHMER SIGN CAMNUC is converted
KhmerCoeng,     // 0xFE -  Coeng TA
NotKhmer        // 0xFF End of table
};

