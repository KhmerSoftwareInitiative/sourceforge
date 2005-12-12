
What is khwrdbrk.jar?
=====================

khwrdbrk.jar is a Java tool to insert word breaking characters in Khmer text.

It reads input from stdin and writes to stdout so that it can be used in a pipe. 
But there are also options to work with files. 

It can work with UTF-8 encoded text, UTF-8 encoded HTML/XML or with RTF documents. 

HTML/XML support does not decode entities like &#x1788;

RTF is limited to a very simple RTF format. E.g. no pictures are supported.


How to use it
=============

Since it is Java software you need a Java runtime environment installed on your
computer. 

The general syntax is: java -jar khwrdbrk.jar [OPTION]... [FILE]

OPTION can zero or more of the following:

-h or --help                   prints a help message to stdout and exits 

-v or --version	               prints version information to stdout and exits

-r or --readme                 prints the README file to stdout and exits

-l or --license                prints the LICENSE file to stdout and exits

-s STRING or --string STRING   defines the STRING to insert at a break position
                               default is ZWSP
                               
-m, --mode                     mode of operation
                               (call java -jar khwrdbrk.jar -h for possible values)

-f, --filetype                 type of input file 
                               (call java -jar khwrdbrk.jar -h for possible values)
                               
-o OUTFILE, --output OUTFILE   write output to OUTFILE instead of stdout


FILE defines the input file instead of stdin.


Examples
========
                               
   java -jar khwrdbrk.jar -o newtext.txt mytext.txt
   
Starts the wordbreaking, reading from mytext.txt and writing to newtext.txt
(filetype is guessed from filename)


   java -jar khwrdbrk.jar -f 2 -o newhtml myhtml

Starts the wordbreaking algorithm reading from myhtml and writing to newhtml. The
filetype is set to HTML. 


   java -jar khwrdbrk.jar -m 0 -s _ -o newtext mytext
   
Reads from mytext and writes to newtext but does break syllables instead of words.
Inserts "_" before every syllable instead of ZWSP.

