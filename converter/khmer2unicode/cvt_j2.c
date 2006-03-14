// ABC Font or Limon Khmer Legacy fonts to Utf-8 UNICODE Conversion
// (C) 2004-2006 Open Forum of Cambodia (All Rights Reserved)
//  
// Version 1.9   9 Mar 2006
//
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
// Developed by Javier Solá
// javier@khmeros.info 
// This program takes a plain text file that is encoded in ABC or Limon
// Khmer legacy fonts, and creates with it a file that is the equivalent
// in Khmer Unicode, encoded in utf-8.
// 

#define _UNICODE
#define _MBCS
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

// The statement below either defines value ABC or LIMON.
// The executable created will be for that type of file.

#if !defined(ABC) && !defined(LIMON)
#define ABC
#warning "Creating abc2unicode by default"
#endif
#define BUFSIZE 256

// int __stdcall DllMain( FILE hModule, 
//                       unsigned long  ul_reason_for_call, 
//                       long lpReserved
//					 )
//{
//    return 1;
//}

 
// Definition of the character table, depending on the ABC or LIMON.                                                                           
#ifdef ABC                                                                                
#include "ABCFontTables.h"
#endif 
#ifdef LIMON                                                                               
#include "LimonFontTables.h"
#endif 
 // --------------------------------------------------
 // EXPAND
// The following function takes as input a text in ABC or LIMON encoding and 
// produces as output another text, in the same encoding, but where
// all the ligatures possibly used in ABC or LIMON are broken.
// Limon Independent Vowels that are two pieces are also put together here.
// The function also looks for fake letter NYO and turns them into real ones.
// It also corrects Coeng Ta and Coeng DA  under NOU or NA.
// If it finds a wrong REAHKUM or YUUKALEPINTU, changes it to CAMNUC PII KUUH
// ---------------------------------------------------  
int expand (unsigned char *sin, unsigned char *sout, int limit1) {
    int i;
    int j = 0;

    for(i=0; i<=limit1; i++) {

#ifdef LIMON
        if (sin[i] == FAKEBA)
            sin[i] = LETTERBA;
#endif
        // De-ligate in-font ligatures
        if (TypeofLetter[sin[i]] == KhmerLigature) {  // If it is a ligature
            if (sin[i] == SRAITOANAKIET) {            // SRA I and TOANAKIET
                sout[j++] = 0xED;
                sout[j++] = 0x5F;
            } else if (sin[i] == AUIWORD) {           // word AUI
                sout[j++] = AUIIND;
                sout[j++] = 0xFC;  // I use ind vowel QOO 2
            }
       
#ifdef ABC
            // This ligature does not exist in Limon
            if (sin[i] == ALLOFBAU) {                 // BA + SECOND PART SRA AU ligature
                sout[j++] = 0x62;
                sout[j++] = 0x41;
            } else if (sin[i] == ALLOFBA) {           // BA + SRA A ligature
                sout[j++] = 0x62;
                sout[j++] = 0x61;
            } // end ifelse
#endif
        }
        else {  // if it is not a ligature
            // If there is a fake NYO (PO + SRA A), get rid of the SRA A and turn the PO into NYO
            if ( (sin[i]==LETTERPO) && (sin[i+1]==SRAA) &&
                 (TypeofLetter[sin[i+2]]==KhmerCoeng) &&
                 (sin[i+2]!=CoRO1) && (sin[i+2]!=CoRO2) && (sin[i+2]!=CoNOU) &&
                 (sin[i+2]!=CoPHO) && (sin[i+2]!=CoYO) && (sin[i+2]!=CoUO) &&
                 (sin[i+2]!=CoTA) && (sin[i+2]!=CoLO) )
            {
                sout[j++] = 0x6A;
                sout[j++] = sin[i+2];
                i += 2;
            }
            else if ((sin[i]==LETTERPO) && (sin[i+2]==SRAA) &&
                  (TypeofLetter[sin[i+1]]==KhmerCoeng) && (sin[i+1]!=CoRO1) &&
                  (sin[i+1]!=CoRO2) && (sin[i+1]!=CoNOU) && (sin[i+1]!=CoPHO) &&
                  (sin[i+1]!=CoYO) && (sin[i+1]!=CoUO) && (sin[i+1]!=CoTA) &&
                  (sin[i+1]!=CoLO))
            {
                sout[j++] = 0x6A;
                sout[j++] = sin[i+1];
                i += 2;
            }
            else if ((sin[i]==LETTERPO) && (sin[i+1]==SRAA) &&
                (TypeofLetter[sin[i+2]]==KhmerVowel) &&
                (TypeofLetter[sin[i+3]]==KhmerCoeng) && (sin[i+3]!=CoRO1) && (sin[i+3]!=CoRO2) &&
                (sin[i+3]!=CoNOU) && (sin[i+3]!=CoPHO) && (sin[i+3]!=CoYO) &&
                (sin[i+3]!=CoUO) && (sin[i+3]!=CoTA) && (sin[i+3]!=CoLO))
            {
                sout[j++] = 0x6A;
                sout[j++] = sin[i+3];
                sout[j++] = sin[i+2];
                i += 3;
            }
            else if ((sin[i]==LETTERPO) &&
                        (TypeofLetter[sin[i+1]]==KhmerCoeng) && (sin[i+1]!=CoRO1)&&(sin[i+1]!=CoRO2)&&(sin[i+1]!=CoNOU)&&(sin[i+1]!=CoPHO)&&(sin[i+1]!=CoYO)&&(sin[i+1]!=CoUO)&&(sin[i+1]!=CoTA)&&(sin[i+1]!=CoLO) &&
                        (TypeofLetter[sin[i+2]]==KhmerVowel) &&
                        (sin[i+3]==SRAA))
            {
                sout[j++] = 0x6A;
                sout[j++] = sin[i+1];
                sout[j++] = sin[i+2];
                i += 3;
            }
            else if ((sin[i]==LETTERPO) && (TypeofLetter[sin[i+1]]==KhmerVowel) &&
                       (sin[i+2]==SRAA) && 
                (TypeofLetter[sin[i+3]]==KhmerCoeng) && (sin[i+3]!=CoRO1) &&
                (sin[i+3]!=CoRO2) && (sin[i+3]!=CoNOU) && (sin[i+3]!=CoPHO) && (sin[i+3]!=CoYO) &&
                (sin[i+3]!=CoUO)&&(sin[i+3]!=CoTA)&&(sin[i+3]!=CoLO))
            {
                sout[j++] = 0x6A;
                sout[j++] = sin[i+3];
                sout[j++] = sin[i+1];
                i += 3;
            }
            else if ((sin[i]==LETTERPO) &&  (TypeofLetter[sin[i+1]]==KhmerVowel) &&
                       (TypeofLetter[sin[i+2]]==KhmerCoeng) && (sin[i+2]!=CoRO1) &&
                       (sin[i+2]!=CoRO2) && (sin[i+2]!=CoNOU) && (sin[i+2]!=CoPHO) &&
                       (sin[i+2]!=CoYO) && (sin[i+2]!=CoUO) && (sin[i+2]!=CoTA) &&
                       (sin[i+2]!=CoLO) && (sin[i+3]==SRAA))
            {
                sout[j++] = 0x6A;
                sout[j++] = sin[i+2];
                sout[j++] = sin[i+1];
                i += 3;
            }
#ifdef LIMON
          // Change BA or LO and a subscript into the independent vowels they represent.
            else if ((sin[i] == 0x62) && (sin[i+1]==0xA3))
            {
                sout[j++] = 0xEE;
                i++;
            }  // ind vowel RY
            else if ((sin[i] == 0x62) && (sin[i+1]==0xA4))
            {
                sout[j++] = 0xEF;
                i++;
            }  // ind vowel RY
            else if ((sin[i] == 0x42) && (sin[i+1]==0xA3))
            {
                sout[j++] = 0xEA;
                i++;
            }  // ind vowel RY
            else if ((sin[i] == 0x42) && (sin[i+1]==0xA4))
            {
                sout[j++] = 0xEB;
                i++;
            }  // ind vowel RY
#endif
#ifdef ABC  
             // If there is a Coeng DA in the wrong place (under NOU). No Coeng DA in Limon font.
            else if ((sin[i]==LetterNOU) && (sin[i+1]==CoDA))
            {
                sout[j++] = LetterNOU;
                sout[j++] = CoTA;
                i++;
            }
#endif
            // if there is a  Coeng TA under NA, change it to Coeng DA
            else if ((sin[i]==LetterNA) && (sin[i+1]==CoTA))
            {
                sout[j++] = LetterNA;
                sout[j++] = CoDA;
                i++;
            }
            // If a blank space is followed by a REAHMUK or a YUUKALEPINTU, change it to KHMER SIGN CAMNUC PII KUUH
            else if ((TypeofLetter[sin[i]]==KhmerSpace) && ((sin[i+1]==YUUKA) ||
                     (sin[i+1]==RAEMUK)))
            {
                sout[j++] = sin[i];
                sout[j++] = CAMNUC;
                i++;
            }
            else { 
                sout[j++] = sin[i]; 
            }  // end of ifelse
     	} // End of if it is a ligature .. else
     } // End for loop
     sout[j] = 0;
     return (j-1);
}   // End of fuction

// ------------------------------------------------------------
//  REORDER 
// This function puts the ABC or Limon text into an order that allows translation into 
// Unicode. It also converts characters when needed be, such as Register Shifters
// (Traisap Musikatoan) when in lower position, and turns composed vowels into
// single chacters. For those that do not have a code in ABC or LIMON, it creates new
// codes  (Sra OE = 0xF4, Sra AO = 0xf5). As output it gives an integer that points
// to the last character of the output string. 
// ------------------------------------------------------------
int reorder(unsigned char *sinold, char *sout, int limiter, int *RoModified, int *EIModified) {
    // The input character string is placed into sinold
    // The reordered string is placed into sout.
    // limiter is an integer that points to the last character
    // of the input string.
    int deb = 0;
    int i, j, m, n;          // Used for advancing in the input and output strings
    unsigned char tmp;       // used for swapping
    unsigned char sin[300];  // Intermediary char strings in which the string
                             // is stored after expanding ligatures
    int limit;

    // First the characters that are ligated must be expanded.
    // This is done by calling the procedure expand
    // After expansion, the size of the string will not grow
    limit = expand (sinold, sin, limiter);

    // Relocation loop
    // This loops relocates everything to what should be Unicode position
    //
    // Corrections follow the following order
    // 1) Relocation of Sra EI AE AI (result of change is consonant or coeng RO) in position i
    // 2) Relocation of Coeng Ro (Result of change is Consonant in position i)
    // 3) if Diacritic is placed before a vowel or coeng, change (result i = vowel or coeng)
    // 4) A vowel always behind any coengs (result is coeng in position i)
    // 5) if Sra OM is followed by a vowel, it is swapped (result = vowel in position i)
    // 5.5) If sra U is preceded by a vowel, swap them
    // 6) if Sra U is followed by a vowel, must change to Shifter. (result = shifter in position i).
    // 7) if Register shifter is preceded by vowel (1 or 2), rellocate it before (result in i = vowel)
    // 8) If robat placed after vowel, swap (result i = robat).
    
    // The order is set like this to assure that whatever the result of an operation is
    // it can be proceesed (if needed be) by the following operations before the next looping
    if (deb!=0) { fprintf (stderr,"limit = %d\n",limit); };
    for(i=0; i<limit; i++){  // For each character of the string, except the last one
        if (deb!=0) { fprintf (stderr,"loop for %x \n",sin[i]) ;  };

        // 1) Relocation of SRA EI, SRA AE or SARA AI
        // If it is prededed by a main consonant shift one place to the right
        // If the vowel is preceded by Coeng RO, it is shifted two positions
        // To the left (Coeng RO always precedes a consonant).
        // If the next character is a coeng consonant, shift once more to right
        if(TypeofLetter[sin[i]]==KhmerEVowel) { // if Khmer Vowels  EI,  AE, AI
            // fprintf (stderr,"Localiza  ");
            if (EIModified[0] == 0) {
                // fprintf (stderr,"Actua  ");
                if ((i<(limit-1)) && ((sin[i+1]==CoRO1) || (sin[i+1]==CoRO2))) {  // if the next character is a coeng RO,  move two steps
                    // fprintf (stderr,"Entra en EI doble %x", sin[i]);
                    tmp = sin[i];
                    sin[i] = sin[i+1];
                    sin[i+1] = sin[i+2];
                    sin[i+2] = tmp; // Pass the vowels two positions later
                    EIModified[0] = 1;
                    if ((i<(limit-2)) && ((TypeofLetter[sin[i+3]]==KhmerCoeng) &&
                        (sin[i+3]!=CoRO1) && (sin[i+3]!=CoRO2)))
                    {   // If there is still a Coeng after the vowel
                        tmp = sin[i+2];
                        sin[i+2] = sin[i+3];
                        sin[i+3] = tmp;   // Swap sin[I+2] and sin[i+3]
                    } else if ((i<(limit-3)) && (sin[i+2]==SRAEI) &&
                               (TypeofLetter[sin[i+3]]==KhmerVowel) &&
                               ((TypeofLetter[sin[i+4]]==KhmerCoeng) && (sin[i+4]!=CoRO1) &&
                                (sin[i+4]!=CoRO2)))
                    {
                        // If there was a combination SRA EI + Coeng R0 + CONSONANT + SRA II + Coeng
                        tmp = sin[i+4];
                        sin[i+4] = sin[i+3];
                        sin[i+3] = sin[i+2];
                        sin[i+2] = tmp; // Put the Coeng before the two vowels
                    }
                } else if ((TypeofLetter[sin[i+1]] == KhmerConsonantA) || (TypeofLetter[sin[i+1]] == KhmerConsonantB)) {
                    // If what follows the vowel is a consonant
                    //   fprintf (stderr,"Entra en EI  %x", sin[i]);
                    tmp = sin[i];
                    sin[i] = sin[i+1];
                    sin[i+1] = tmp;   // Swap sin[I] and sin[i+1]
                    EIModified[0] = 1;
                    if ((i<(limit-1)) && (TypeofLetter[sin[i+2]] == KhmerCoeng) &&
                        (sin[i+2]!=CoRO1) && (sin[i+2]!=CoRO2))
                    {   // If there is still a coeng after the vowel
                        tmp = sin[i+1];
                        sin[i+1] = sin[i+2];
                        sin[i+2] = tmp;   // Swap sin[I+1] and sin[i+2]
                    } else if ((i<(limit-2)) && (sin[i+1]==SRAEI) && (TypeofLetter[sin[i+2]]==KhmerVowel) &&
                                (TypeofLetter[sin[i+3]] == KhmerCoeng) && (sin[i+3]!=CoRO1) && (sin[i+3]!=CoRO2))
                    {
                        // If there is EI and then a vowel and then a Coeng that is not RO
                        tmp = sin[i+3];
                        sin[i+3] = sin[i+2];
                        sin[i+2] = sin[i+1];
                        sin[i+1] = tmp; // Put the Coeng before the two vowels
                    }
                } // end if.. else
            } else {
                // fprintf (stderr,"No Actua  ");
                EIModified[0] = 0;
            }
        } // endif Sra EI
        if (deb!=0) {
            fprintf (stderr,"Sin es");
            for(j=0;j<=limit;j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

        // 2) Relocation of Coeng RO.
        // It is shifted one place to the right, if there is a Coeng after, it is relocated again.
        // If there is a second coeng afterwards, shift once more (very rare possibility).
        if ((sin[i]==CoRO1) || (sin[i]==CoRO2)) {
            // fprintf (stderr,"Entra en RO %d %x", i, sin[i]);
            if (RoModified[0]==0) { // if this letter has not been moved before
                // fprintf (stderr,"RoModified is 0 - ");
                if ((TypeofLetter[sin[i+1]] == KhmerConsonantA) ||
                     (TypeofLetter[sin[i+1]] == KhmerConsonantB))
                {
                    //  Coeng RO is moved forward if the  character after afterwards is a consonant
                    // fprintf (stderr,"Modified\n");
                    tmp = sin[i];
                    sin[i] = sin[i+1];
                    sin[i+1] = tmp;   //Swap sin[i] and sin [i-1]  Put the Coeng RO after the consonant
                    RoModified[0] = 1;
                    if ((i<(limit-1)) && (TypeofLetter[sin[i+2]] == KhmerCoeng) &&
                        (sin[i+2]!=CoRO1) && (sin[i+2]!=CoRO2))
                    {   // If there is a coeng after the Coeng RO
                        tmp = sin[i+1];
                        sin[i+1] = sin[i+2];
                        sin[i+2] = tmp;   // Put the Coeng RO after the Coeng
                        if ((i<(limit-2)) && (TypeofLetter[sin[i+3]] == KhmerCoeng) &&
                            (sin[i+3]!=CoRO1) && (sin[i+3]!=CoRO2))
                        {   // If there is still a coeng after the Coeng RO
                            tmp = sin[i+2];
                            sin[i+2] = sin[i+3];
                            sin[i+3] = tmp;   // Shift once more to the right
                        }
                    }
                }
            } else {   // If it has been moved before, and after passing it
                RoModified[0] = 0;   // reset the counter.
            }
        }  // endif 
        if (deb!=0) {
            fprintf (stderr,"Tras 2");
            for(j=0; j<=limit; j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };
        
        // 3) Diacritics must be placed in the last place, following coengs and vowels
        // if one is found, check for the next character, and swap if not in place.
        if ((TypeofLetter[sin[i]]==KhmerDiacritic) && 
            (((TypeofLetter[sin[i+1]]==KhmerCoeng) && (sin[i+1]!=CoRO1) &&
             (sin[i+1]!=CoRO2)) || (TypeofLetter[sin[i+1]]==KhmerVowel)))
        {
            tmp = sin[i];
            sin[i] = sin[i+1];
            sin[i+1] = tmp; // Swap them
        } // end if
        if (deb!=0) {
            fprintf (stderr,"Tras 3");
            for(j=0; j<=limit; j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

        // 4) A vowel or Nikahit should never be followed by a Coeng (unless it is Coeng RO).
        // If you find one, change the order.
        if(((TypeofLetter[sin[i]]==KhmerVowel) || (sin[i]==SRAOM1) || (sin[i]==SRAOM2)) &&
           (TypeofLetter[sin[i+1]]==KhmerCoeng) && (sin[i+1]!=CoRO1) && (sin[i+1]!=CoRO2))
        { // if Vowel is followed by Coeng
            tmp = sin[i];
            sin[i] = sin[i+1];
            sin[i+1] = tmp; // Swap them
            if ((i<(limit-1)) && (TypeofLetter[sin[i+2]]==KhmerCoeng) &&
                (sin[i+2]!=CoRO1) && (sin[i+2]!=CoRO2))
            {   // If there is still another coeng
                tmp = sin[i+1];
                sin[i+1] = sin[i+2];
                sin[i+2] = tmp;   // Shift the vowel again to the right
            } // endif
        } // endif	 
        if (deb!=0) {
            fprintf (stderr,"Tras 4");
            for(j=0; j<=limit; j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

        // 5) If SRA U  or any other vowel is (oaced after sara OM, s or any other sign , swap them.
        // If U is behind any other vowel,  It is probably a register shifter.
        if((TypeofLetter[sin[i]]==KhmerSign) && (TypeofLetter[sin[i+1]]==KhmerVowel)) { 
            tmp = sin[i];
            sin[i] = sin[i+1];
            sin[i+1] = tmp; // Swap sin[I] and sin[i+1]
        } // Endif
        if (deb!=0) {
            fprintf (stderr,"Tras 5");
            for(j=0; j<=limit; j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

        // 5.5) If sra U is preceded by a vowel, swap them
        if(((sin[i+1]==SRAU1) || (sin[i+1]==SRAU2)) && (TypeofLetter[sin[i]]==KhmerVowel)) { 
            tmp = sin[i];
            sin[i] = sin[i+1];
            sin[i+1] = tmp; // Swap sin[I] and sin[i-1]
        } // Endif
        if (deb!=0) {
            fprintf (stderr,"Tras 5.5");
            for(j=0; j<=limit; j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

        // 6) if the current character is the sra U glyph, look if it is followed by a high vowel
        // if so, look at the preceding consonant. If it first series, the sra U is really a Musikatoan
        // and it is changed. if the preceding consonant belongs to the second series,
        // the character is changed to Traisap. If the precedent character is not a main consonant
        // look at the one before, or still the one before (case of two coengs)
        // case does not really exist.
        if ((sin[i]==SRAU1) || (sin[i]==SRAU2))  { // if Sra U 
            m = sin[i+1];
            if (sin[i-1] == SRAEI)
                n = i-2;
            else
                n = i-1;

            if (m==SRAHI1 || m==SRAHI2 || m==SRAHI3 || m==SRAHI4 || m==SRAHI5 ||
                m==SRAHI6 || m==SRAHI7 || m==SRAHI8 || m==SRAA)
            {
            // if it is a high vowel. Any of two forms of SRAs I, II, Y, YY , A
                if ((TypeofLetter[sin[n]]==KhmerConsonantB) || (sin[n]==LETTERBA)) { // if it is preceded by a consonant of the second series
                    sin[i] = MUSIKATOAN; // change to Musikatoan                                   or the letter BA
                } else if (TypeofLetter[sin[n]]==KhmerConsonantA) { // if it is first series
                    sin[i] = TRAISAP; // Change to Traisap            
                } else if ((TypeofLetter[sin[n-1]]==KhmerConsonantB)||(sin[n-1]==LETTERBA)) { // if was not consonant, but the one before
                   sin[i] = MUSIKATOAN; // change to Musikatoan                                              was second series  or BA
                } else if (TypeofLetter[sin[n-1]]==KhmerConsonantA) { // if one before is first series
                   sin[i] = TRAISAP; // Change to Traisap
                } else if ((TypeofLetter[sin[n-2]]==KhmerConsonantB)||(sin[n-2]==LETTERBA)) { // Two coengs, but the one before
                     sin[i] = MUSIKATOAN; // change to Musikatoan                                           // is second series, change to Musikatoan
                } else if  (TypeofLetter[sin[n-2]]==KhmerConsonantA) { // if it is first series
                      sin[i] = TRAISAP; // Change to Traisap
                } 
                if (((sin[i] == TRAISAP) || (sin[i] == MUSIKATOAN)) &&
                    (sin[i-1] == SRAEI))
                {
                    tmp = sin[i];
                    sin[i] = sin[i-1];
                    sin[i-1] = tmp; // Swap sin[I] and sin[i+1]   
                }
            }
        } // End of if 0x75
        if (deb!=0) {
            fprintf (stderr,"Tras 6");
            for(j=0; j<=limit; j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

        // 7) Register shifters must be placed before any Vowel.
        // If you find one and it has one or two vowels before (the first one being sra EI).
        // place it in the right position.
        if ((i>0) && (TypeofLetter[sin[i]]==KhmerShifter) &&
            ((TypeofLetter[sin[i-1]]==KhmerVowel) || (TypeofLetter[sin[i-1]]==KhmerEVowel)))
        {
            tmp = sin[i];
            sin[i] = sin[i-1];
            sin[i-1] = tmp; // Swap sin[I] and sin[i-1]
            // fprintf (stderr,"Shifted Once");
            if ((i>1) &&  (sin[i-2]==SRAEI)) {
                // fprintf (stderr,"Shifted Once");
                tmp = sin[i-1];
                sin[i-1] = sin[i-2];
                sin[i-2] = tmp; // Swap sin[i-2] and sin[i-1]
            }
        }
        if (deb!=0) {
            fprintf (stderr,"Tras 7");
            for(j=0; j<=limit; j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

        // 8) If Robat is placed after a vowel, change them
        if ((TypeofLetter[sin[i]]==KhmerVowel) && (TypeofLetter[sin[i+1]]==KhmerRobat))  {
            tmp = sin[i];
            sin[i] = sin[i+1];
            sin[i+1] = tmp; // Swap them
        } // end if
        if (deb!=0) {
            fprintf (stderr,"Final  ");
            for(j=0;j<=limit;j++) { fprintf (stderr," %x", sin[j]); };
            fprintf (stderr,"\n");
        };

    }  // End of loop

    // Exception
    // The above loop goes only to limit-1. This particular operation also needs
    // to be performed for i = limit. Register shifters must be placed before any Vowel or Coeng.
    // If you find one and it has one or two coengs before place it in the right position.
    if ((TypeofLetter[sin[limit]]==KhmerShifter) &&
        ((TypeofLetter[sin[limit-1]]==KhmerCoeng) ||
         (TypeofLetter[sin[limit-1]]==KhmerVowel) ||
         (TypeofLetter[sin[limit-1]]==KhmerEVowel)))
    {
        tmp = sin[limit];
        sin[i] = sin[limit-1];
        sin[limit-1] = tmp; // Swap 
        if ((limit>1) &&  (TypeofLetter[sin[limit-2]]==KhmerCoeng)) {
            tmp = sin[limit-1];
            sin[limit-1] = sin[limit-2];
            sin[limit-2] = tmp; // Swap 
        }
    } // end of if


    // At this point, everything should be in the right order.
    // For vowels that are represented by two chacters in ABC or LIMON,
    // both characters should now be consecutive.
    // This follwing loop looks for variables with two glyphs. In all
    // cases, the first glyph is SRA EI
    // If the seconf glyph is unique in meaning, the first glyph is just
    // eliminated from the string (not placed in the output string)
    j = 0;
    for(i=0; i<limit; i++) {
        if(sin[i]==SRAEI) {  // SRA EI
            if((sin[i+1]==0x41) || (sin[i+1]==0x4f) || (sin[i+1]==0x6f) ||
               (sin[i+1]==0xf3) || (sin[i+1]==0xd3)) {
            // Second parts of Sra AU SRA EU and SRA IE
            // Including the two version of the second parts of UE and IE
            // In these cases the SRA EI is no longer significant, as the other part
            // is enough to know the vowel.
            // Meaning no character
            sout[j++] = sin[i+1];
            i++;   // As the next character will not be SRA EI, double advance
            } else if((sin[i+1]==SRAHI1) || (sin[i+1]==SRAHI5)) { // SRA AI - We have SRA OE
                i++; // As the next character will not be SRA EI, doble advance
                sout[j++] = 0xf4;  // SRA EI is eliminated and this value is assigned
            } else if(sin[i+1]==SRAA) { // SRA A
                i++; // As the next character will not be SRA EI, doble advance
                sout[j++] = 0xf5; // Sra EI eliminated Value assigned for SRA AO
            } else { // if SRA EI is followed by something different
                sout[j++]=sin[i];
            }
        } else {  // if not SRA EI
            sout[j++] = sin[i];
        } // End if
    } // End loop
    sout[j] = 0;

    return (j-1);
}  // End of fuction



// ----------------------------------------------------------
// MAIN FUNCTION
// This function Opens a plain text file in Khmer ABC or LIMON encoding including ZWSP
// and reads line by line, converting each line to Khmer Unicode (in escaped sequence)
// and sending it to the output file.

int main (int argc, char **argv) {
    FILE *fin, *fout;
    unsigned char buffer[BUFSIZE], bufout[BUFSIZE+10];
    signed int LengthofBuffer;
    int  i, TheLimit;
    int RoModified[] = {0};
    int EIModified[] = {0};
    unsigned char Kept[10];
    int NumberKept = 0;
    char outputfilename[80];

    if(argc<2) {
#ifdef ABC
        fprintf(stderr, "This program translates a text in Khmer ABC font to Khmer Unicode\n");
        fprintf(stderr, "As input it takes a plain text file that is completely in ABC font\n");
#endif
#ifdef LIMON
        fprintf(stderr, "This program translates a text in Khmer Limon font to Khmer Unicode\n");
        fprintf(stderr, "As input it takes a plain text file that is completely in Limon font\n");
#endif
        fprintf(stderr, "As output it produces a utf-8 encoded Khmer Unicode file.\n");
        fprintf(stderr, "Copyright Open Forum of Cambodia. www.khmeros.info.\n");
        fprintf(stderr, "Version 1.9\n\n");
#ifdef ABC
        fprintf(stderr, "Usage: abc2unicode inputfile outputfile\n\n");
#endif
#ifdef LIMON
        fprintf(stderr, "Usage: limon2unicode inputfile outputfile\n\n");
#endif
        exit(0);
    }
    if(argc<3) {
        strcpy (outputfilename, argv[1]);
        strcat (outputfilename, ".utf8");
    } else {
        strcpy (outputfilename, argv[2]);
    }
    // Open the text files for reading and writing
    fin = fopen(argv[1],"r");
    if(fin==NULL){
        fprintf(stderr, "error opening file %s\n",argv[1]);
        exit(-1);
    }
    fout = fopen(outputfilename,"w");
    if(fin==NULL) {
        fprintf(stderr, "error opening file %s\n",argv[2]);
        exit(-1);
    }

#ifdef ABC
    fprintf(stderr, "\n\n:: %s (plain text ABC) --> %s (utf-8 Khmer Unicode)\n\n", argv[1], outputfilename);
#endif 
#ifdef LIMON
    fprintf(stderr, "\n\n:: %s (plain text Limon) --> %s (utf-8 Khmer Unicode)\n\n", argv[1], outputfilename);
#endif

    // This loop takes blocks of characters from the input (256 characters),
    // makes sure that it includes complete ortographic syllables (takes from
    // the end what may not be complete syllabels and makes that piece
    // precede the next line
    while(!feof(fin)) {
        // Fill the buffers with 0 values
        memset(buffer, 0, BUFSIZE);
        memset(bufout, 0, BUFSIZE+10);
        // Get BUFSIZE-1 characters from the input file
        // (Character number BUFSIZE is 0)
        if (NumberKept==0) { // If no characters have been kept from the line before
            fgets(buffer, BUFSIZE, fin);
        LengthofBuffer = (signed) strlen(buffer);
        } else {  // If some characters have been saved from the line before
            fgets(buffer, BUFSIZE-NumberKept, fin);  // Read less characters from input
            LengthofBuffer = (signed) strlen(buffer);
            for (i=LengthofBuffer; i>=0; i--) {    // Shift the string to the right to allow space
                buffer[i+NumberKept] = buffer[i]; // for the characters that have been kept
            }
            LengthofBuffer += NumberKept;
            for (i=0; i<NumberKept; i++) {  // Include the kept characters at the beginning of the string
                buffer[i]=Kept[i];
            }
            NumberKept = 0;  // Reset the number of kept characters to 0
        } // End of ifelse

        // If the line is complete (end of text not reached) we do not know if the last complete sylleme
        // (ortographic syllabe) is complete, or it will be completed with characters from the next line,
        // so the safet thing is to keep them for when the next line is read. The next if statement
        // takes these characters out and places them in the Kept buffer
        if (LengthofBuffer == (BUFSIZE - 1)) {   // If the line is complete
            while ((TypeofLetter[buffer[LengthofBuffer]]!=KhmerConsonantA) &&  // Detect begining character
                (TypeofLetter[buffer[LengthofBuffer]]!=KhmerConsonantB) &&    // for a sylleme, or independent
                (TypeofLetter[buffer[LengthofBuffer]]!=KhmerDigit) &&               // character. Loop backwards
                (TypeofLetter[buffer[LengthofBuffer]]!=OtherChange) &&           // from the end until you find one
                (TypeofLetter[buffer[LengthofBuffer]]!=ZeroWSpace) &&
                (TypeofLetter[buffer[LengthofBuffer]]!=KhmerSpace) &&
                (TypeofLetter[buffer[LengthofBuffer]]!=NotKhmer) &&
                (buffer[LengthofBuffer]!=0x5B) &&
                (buffer[LengthofBuffer]!=0xC1) &&
                (buffer[LengthofBuffer]!=0xE1))
            {
                LengthofBuffer--;  // For each middle of cluster character, decrease length of string
                NumberKept++;      // and increase number of characters to keep.
            } // End of while
            for (i=0; i<=NumberKept; i++) { // Keep excluded characters
                Kept[i] = buffer[LengthofBuffer+i];
            } // end of for
            buffer[LengthofBuffer] = 0; // Put a 0 to terminate the string with complete syllabels.
        } // Endif

        if(argc==4) {
            fprintf (stderr, buffer);
            fprintf (stderr, "(%d)", LengthofBuffer);
            fprintf (stderr, "\n");
        }
        TheLimit = reorder(buffer, bufout, LengthofBuffer, RoModified, EIModified);
        if(argc==4){
            fprintf (stderr, buffer);
            fprintf (stderr, bufout);
            fprintf (stderr, "(TheLimit %d)  ", TheLimit);
            fprintf (stderr, "Bufout ");
            for(i=0; i<=TheLimit; i++) { fprintf (stderr," %x", bufout[i]); };
            fprintf (stderr,"\n");
            fprintf (stderr, "\n");
        }
        for(i=0; i<=TheLimit; i++){
    //      fprintf(stderr,".");
            fprintf(fout, ABC3utf8[bufout[i]]);
        }
    } //  End of while loop
    fprintf(stderr,"Conversion finished\n\n");
    return 0;
} // end of procedure Main
