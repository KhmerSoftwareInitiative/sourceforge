// Definition files for ABC Zero space fonts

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
#define SRAOM2 0xB0
#define SRAEI 0x65
#define CoRO1 0x52
#define CoRO2 0xAE
#define SRAHI1  0x49  // This must be SRA II
#define SRAHI2  0x57
#define SRAHI3  0x69
#define SRAHI4  0x77
#define SRAHI5  0xCD  // THIS must be SRA II also
#define SRAHI6  0xc5
#define SRAHI7  0xED
#define SRAHI8  0xE5
#define SRAU1 0x75
#define SRAU2 0xFA  
#define MUSIKATOAN 0xA8
#define TRAISAP 0x91
#define SRAA 0x61 
#define SRAITOANAKIET 0x23
#define AUIWORD 0x5B
#define AUIIND 0x7B
#define ALLOFBA 0xE1
#define ALLOFBAU 0xC1
#define CoDA 0xB9
#define CoTA 0xFE
#define CoLO    0xF8
#define CoPHO  0xD6
#define CoNOU  0xF1
#define CoYO    0xFC
#define CoUO    0x56
#define LetterNOU 0x6E
#define LetterNA 0x4E
#define CAMNUC 0xBD
#define RAEMUK 0xBC
#define YUUKA 0xA3       
#define LETTERBA 0x62  
#define LETTERPO 0x42


 
    
static const char* ABC3utf8[]={
"","","","","","","","",
"","","\n","","","","","",
"","","","","","","","",
"","","","","","","","",
"​", // 0x20 - Zero Width Space
"!","",             
"",                   // 0x23 - SRA I + TOANAKIET  LIGATURE
"៛",      // 0x 24 RIEL sign
"%%",                   // 0x25
"័", // 0x26 - SAMYOC SANYA
"","(",")","*",     // In particular 27 is empty
"៎",  // 0x2B -  SIGN KAKABAT
"្ប",     // 0x2C -  Coeng BA
"-",      // 0x2D hyphen
" ",    // 0x2E Real space in the wrong place
",",    // 0x2F comma in the wrong place
"០", "១", "២", "៣", "៤",  // 0x30 to 0x39
"៥", "៦", "៧", "៨", "៩", // Khmer digits
"្គ",     // 0x3A - Coeng KO
"្ក",     // 0x3B - Coeng KA
"្ព",     // 0x3C - Coeng PO
"+",    // 0x3D - Plus in thewrong place
"។",      // 0x3E - Sign Khan
"?",
"ៗ",      // 0x40 - Sign Lek too
"ៅ",     // 0x41  secons part of SRA AU
"ព",            // 0x42 PO
"ជ",            // 0x43 CHO
"ឌ",            // 0x44 DO
"ែ",            // 0x45  SRA AE
"ធ",            // 0x46 THO
"អ",           // 0x47 A (glottal stop)
"្ហ",     // 0x48 - Coeng HA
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
"្ថ",     // 0x53 - Coeng THA
"ទ",      // 0x54 TO
"ូ",      // 0x55 SRA UU
"្វ",     // 0x56 - Coeng UO 
"ឺ",      // 0x57 SRA YY
"ឃ",      // 0x58 KHO
"ួ",       // 0x59 SRA UA
"ឍ",       // 0x5A TTHO
"",         // 0x5B word aui complete - ligature
"ឭ",      // 0x5C INDEPENDENT VOWEL LY
"ឪ",      // 0x5D Independent Vowel QUUV 
"៕",      // 0x5E BARYYUSSAN
"៍",      // 0x5F TOANAKIET 
"",            // 0x60 free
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
"ឲ",      // 0x7B INDEPENDENT VOWEL QOO (as in AUI)
"ឮ",      // 0x7C LYY INDEPEDENT VOWEL
"ឥ",      // 0x7D INDEPENDENT VOWEL QI
"","",
"","","","","","","","",  // Nothing from 0x7E to 0x90
"","","","","","","","",
"",
"៊",    // 0x91 traisap
"៌",    // 0x92 Robat
"","","","","",
"","","","","","","","",
"",      // NOthing from 0x93 to 0xA0
"្ញ",     // 0xA1 -  Coeng NYO 
"្ជ",     // 0xa2 -  Coeng CHO
"ៈ",      //   0xA3 colon
"$",                // 0xA4  $
"¥",                  // 0xa5
"ឬ",      // 0xA6 INDEPENDENT VOWEL RYY
"្ឋ",     // 0xA7 -  Coeng TTHA
"៉",      // 0xA8 Tmeiny Kandal
"្ច",     // 0xA9 -  Coeng CHA 
"",                   // 0xAA
"ឧ",      // 0xAB INDEPENDENT VOWEL QU 
"ឫ",      // 0xAC INDEPENDENT VOWEL RY
"",                  // 0xAD
"្រ",     // 0xAE -  Coeng RO long
"",                  // 0xAF
"ំ",      // 0xB0 SRA OM
"",
"«",      // 0xB2 character <<
"»",      //  0xb3 character >>
"់",      // 0xb4 Bantop
"្ម",     // 0xB5 -  Coeng   MOU
"្ង",     // 0xB6 -  Coeng    NGO
"","",
"្ដ",     // 0xB9 -  Coeng     DA
"",
"ឦ",      // 0xBB INDEPENDENT VOWEL QII
"ះ",      // 0xBC REAMUK
"៖",       // 0xBD CAMNUK PII
"៏",      // 0xBE ASHDA
".",    // 0xBF period
"",
"",  // 0xC1  Ligature BA + Second part of SRA AU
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
"x",    // 0xD7 letter x
"្ញ",     // 0xD8 -  Coeng NYO  
"",
"ូ",      // 0xDA SRA UU 
"",
"ួ",      // 0xDC SRA UA
"",
"្ទ",     // 0xDE -  Coeng TO  
"្ស",     // 0xDF -  Coeng SO
"", 
"", // 0xE1  BA + SRA AA
"","",   
"្ឆ",     // 0xE4 -  Coeng CHHA
"ឹ",     // 0xE5 SRA Y
"្ឋ",     // 0xE6 -  Coeng TTHA
"្ខ",     // 0xE7 -  Coeng KHA
"", 
"ៃ",      // 0xE9 SRA AI
"","","",
"ិ",      // 0xED SRA I 
"","",             // 0xEE and 0xEF
"្អ",     // 0xF0 -  Coeng AA
"្ន",     // 0xF1 -  Coeng NOU
"", 
"ៀ",      // 0xF3 SRA IE second part long
"ើ",       // 0xF4 Character to which Sra OE is converted to
"ោ",       // 0xF5 Character to which Sra AO is converted to
"្ផ",     // 0xF6 -  Coeng PHA
"=",                   // 0xF7 letter =
"្ល",     // 0xF8 -  Coeng LO
"", 
"ុ",      // 0xFA SRA U
"",  
"្យ",      // 0xFC -  Coeng YO 
"",
"្ត",     // 0xFE -  Coeng TA
""        // 0xFF End of table
};
     
                                                                           
// The following table asigns to each character in the ABC encoding table
// its corresponding data type.                                                                          

static const int TypeofLetter[]={
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
ZeroWSpace,           // 0x20 ZeroWidthSpace
NotKhmer,NotKhmer, // First 0x22 are not Khmer
KhmerLigature,  // 0x23 - SRA I + TOANAKIET  LIGATURE
KhmerSign,      // 0x 24 RIEL sign
NotKhmer,       // 0x25
KhmerDiacritic, // 0x26 - SAMYOC SANYA
NotKhmer, NotKhmer, NotKhmer, NotKhmer,
KhmerDiacritic, // 0x2B -  SIGN KAKABAT
KhmerCoeng,     // 0x2C -  Coeng BA
NotKhmer,
KhmerSpace,     //0x2E Space in the wrong place
OtherChange,    // 0x2F comma in the wrong place
KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit,  // 0x30 to 0x39
KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit, KhmerDigit,  // Khmer digits
KhmerCoeng,     // 0x3A - Coeng KO
KhmerCoeng,     // 0x3B - Coeng KA
KhmerCoeng,     // 0x3C - Coeng PO
OtherChange,    // 0x3D - Plus in thewrong place
KhmerSign,      // 0x3E - Sign Khan
NotKhmer,
KhmerSign,      // 0x40 - Sign Lek too
KhmerVowel,     // 0x41  secons part of SRA AU
KhmerConsonantB,// 0x42 PO
KhmerConsonantB,// 0x43 CHO
KhmerConsonantB,// 0x44 DO
KhmerEVowel,     // 0x45  SRA AE
KhmerConsonantB,// 0x46 THO
KhmerConsonantA,// 0x47 A (glottal stop)
KhmerCoeng,     // 0x48 - Coeng HA
KhmerVowel,     // 0x49  SRA AI
KhmerCoeng,     // 0x4A - Coeng NYO
KhmerConsonantB,// 0x4B KO
KhmerConsonantA,// 0x4C LA
KhmerSign,      // 0x4D SRA OM
KhmerConsonantA,// 0x4E NA
KhmerVowel,     // 0x4F SRA UE (second part)
KhmerConsonantB,// 0x50 PHO
KhmerConsonantB,// 0x51 CHHO
KhmerCoeng,     // 0x52 - Coeng RO (short)
KhmerCoeng,     // 0x53 - Coeng THA
KhmerConsonantB,// 0x54 TO
KhmerVowel,     // 0x55 SRA UU
KhmerCoeng,     // 0x56 - Coeng UO 
KhmerVowel,     // 0x57 SRA YY
KhmerConsonantB,// 0x58 KHO
KhmerVowel,        // 0x59 SRA UA
KhmerConsonantB,// 0x5A TTHO
KhmerLigature,      // 0x5B word aui complete - ligature
KhmerConsonantB,// 0x5C INDEPENDENT VOWEL LY
KhmerConsonantB,// 0x5D Independent Vowel QUUV 
KhmerSign,          // 0x5E BARYYUSSAN
KhmerDiacritic,     // 0x5F TOANAKIET 
NotKhmer,            // 0x60 free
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
KhmerConsonantB,// 0x7B AU INDEPENDENT VOWEL (as in AUI)
KhmerConsonantB,// 0x7C LYY INDEPEDENT VOWEL
KhmerConsonantB,// 0x7D AI INDEPENDENT VOWEL
NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,
KhmerShifter,   // 0x91  Traisap
KhmerRobat,   // 0x92  Robat
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,NotKhmer,
NotKhmer,       // NOthing from 0x7E to 0xA0
KhmerCoeng,     // 0xA1 -  Coeng NYO 
KhmerCoeng,     // 0xa2 -  Coeng CHO
KhmerSign,      //   0xA3 colon
OtherChange,    // 0xA4  $
NotKhmer,
KhmerConsonantB,// 0xA6 INDEPENDENT VOWEL RYY
KhmerCoeng,     // 0xA7 -  Coeng TTHA
KhmerShifter,   // 0xA8 Tmeiny Kandal
KhmerCoeng,     // 0xA9 -  Coeng CHA 
NotKhmer,
KhmerConsonantB,// 0xAB INDEPENDENT VOWEL QU 
KhmerConsonantB,// 0xAC INDEPENDENT VOWEL RY
NotKhmer,
KhmerCoeng,     // 0xAE -  Coeng RO long
NotKhmer,
KhmerSign,      // 0xB0 SRA OM
NotKhmer,
OtherChange,    // 0xB2 character <<
OtherChange,    //  0xb3 character >>
KhmerDiacritic, // 0xb4 Bantop
KhmerCoeng,     // 0xB5 -  Coeng   MOU
KhmerCoeng,     // 0xB6 -  Coeng    NGO
NotKhmer, NotKhmer,
KhmerCoeng,     // 0xB9 -  Coeng     TA
NotKhmer,
KhmerConsonantB,// 0xBB INDEPENDENT VOWEL QII
KhmerSign,      // 0xBC REAMUK
KhmerSign,      // 0xBD CAMNUK PII
KhmerDiacritic, // 0xBE ASHDA
OtherChange,    // 0xBF period
NotKhmer,
KhmerLigature,  // 0xC1  BA + Second part of SRA AU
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
OtherChange,    // 0xD7 letter x
KhmerCoeng,     // 0xD8 -  Coeng NYO  
NotKhmer,
KhmerVowel,     // 0xDA SRA UU 
NotKhmer,
KhmerVowel,     // 0xDC SRA UA
NotKhmer,
KhmerCoeng,     // 0xDE -  Coeng TO  
KhmerCoeng,     // 0xDF -  Coeng SO
NotKhmer, 
KhmerLigature,  // 0xE1  BA + SRA AA
NotKhmer, NotKhmer,   
KhmerCoeng,     // 0xE4 -  Coeng CHA
KhmerVowel,     // 0xE5 SRA Y
KhmerCoeng,     // 0xE6 -  Coeng THO
KhmerCoeng,     // 0xE7 -  Coeng KHA
NotKhmer, 
KhmerEVowel,    // 0xE9 SRA AI
NotKhmer, NotKhmer, NotKhmer,
KhmerVowel,     // 0xED SRA I 
NotKhmer, NotKhmer,
KhmerCoeng,     // 0xF0 -  Coeng AA
KhmerCoeng,     // 0xF1 -  Coeng NOU
NotKhmer, 
KhmerVowel,     // 0xF3 SRA IE second part long
NotKhmer, NotKhmer, 
KhmerCoeng,     // 0xF6 -  Coeng PHA
OtherChange,    // 0xF7 letter =
KhmerCoeng,     // 0xF8 -  Coeng LO
NotKhmer, 
KhmerVowel,     // 0xFA SRA U
NotKhmer,  
KhmerCoeng,     // 0xFC -  Coeng YO 
NotKhmer,
KhmerCoeng,     // 0xFE -  Coeng TA
NotKhmer        // 0xFF End of table
};

