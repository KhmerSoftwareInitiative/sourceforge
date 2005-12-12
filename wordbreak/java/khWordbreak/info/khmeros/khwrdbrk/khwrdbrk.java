/*
 * version 0.3
 *	   - add the LGPL licence and make a package with the source included
 *
 * version 0.2
 *     - new parameter dump to inspect the internal config file
 * 
 * version 0.1 Created on Oct 6, 2004
 * 
 * Copyright (c) 2004-2005 Open Forum Cambodia
 *
 *   This library is free software; you can redistribute it and/or
 *   modify it under the terms of the GNU Lesser General Public
 *   License as published by the Free Software Foundation; either
 *   version 2.1 of the License, or (at your option) any later version.
 *
 *   This library is distributed in the hope that it will be useful,
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 *   Lesser General Public License for more details.
 *
 *   You should have received a copy of the GNU Lesser General Public
 *   License along with this library; if not, write to the Free Software
 *   Foundation, Inc., 51 Franklin St, Fifth Floor, Boston, MA  02110-1301  USA
 *
 */
package info.khmeros.khwrdbrk;

import java.io.*;


/**
 * the main class, analyses the command line and calls the rest
 * 
 * @version 0.3
 * @author Jens Herden (jens@khmeros.info)
 */
public class khwrdbrk {
	
	static String VERSION = "\nkhwrdbrk 0.3 \n" +
							"A tool to insert word breaking characters in Khmer unicode text. \n" +
                            "Input and Output is UTF-8 encoded. \n\n" +
							"Written by Jens Herden\n" +
							"Copyright (c) 2004-2005 Open Forum Cambodia\n";

	static String HELPMSG = "\nUsage: java -jar khwrdbrk.jar [OPTION]... [FILE]\n\n" +
							"Options:\n\n" +
							"-h, --help                        this help message and exit\n" +
							"-v, --version                     print version information and exit\n" +
                            "-r, --readme                      print readme information and exit\n" +
                            "-l, --license                     print license information and exit\n" +
							//"-c, --create                      create config file from UTF-8 encoded wordlist,\n" +
                            //"                                        the wordlist must have one word per line \n\n" +
                            //"-d, --dump                        dump the internal config file and exit\n" +
							"-s STRING, --string STRING        insert STRING at break positons, default is ZWSP \n\n" +
                            "-m, --mode                        mode of operation, default is " + SearcherFactory.FAST + "\n" +
                            "                                        " + SearcherFactory.SYLLABLE + " = break syllables not words \n" +
                            "                                        " + SearcherFactory.FAST + " = fast word breaking \n\n" +
                            "-f, --filetype                    type of input file, default is " + WordbreakFactory.UNKNOWN + "\n" +
                            "                                        " + WordbreakFactory.UNKNOWN + " = guess from filename \n" +
                            "                                        " + WordbreakFactory.TEXT + " = text file \n" +
                            "                                        " + WordbreakFactory.XML + " = xml/html file \n" +
                            "                                        " + WordbreakFactory.RTF + " = rtf file \n\n" +
                            "-o OUTFILE, --output OUTFILE      write output to OUTFILE instead of stdout\n\n" +
							"FILE                              input from FILE instead of stdin\n\n";

    static String DATAFILE = "/info/khmeros/khwrdbrk/searchtree.txt";
    static String READMEFILE = "/info/khmeros/khwrdbrk/readme.txt";
    static String LICENSEFILE = "/info/khmeros/khwrdbrk/license";
    
	public static void main(String[] args) 
	{
         // the string to insert at a break position, default is ZWSP
        String breakString = Character.toString('\u200b');

        // the file type, default is to check the filename extension
        char fileType = WordbreakFactory.UNKNOWN;
        
        // the search mode, default is to be fast but stupid
        char searchMode = SearcherFactory.FAST;

        String inputFile = "";		
		String outputFile = "";
		boolean doWordlist = false; 
        boolean doReadme = false; 
        boolean doDump = false; 
        boolean doLicense = false; 

        for (int i = 0; i < args.length; i++)
		{
			String arg = args[i].toLowerCase(); 
//			System.out.println(arg);
			if (  arg.equals("-h") || arg.equals("--help") ) 
			{
				help();
				return;
			} 
			else
                
			if ( arg.equals("-v") || arg.equals("--version") ) 
			{
				version();
				return;
			} 
			else
                
			if ( arg.equals("-c") || arg.equals("--create") ) 
			{
				doWordlist = true;
			}
			else
                
            if ( arg.equals("-d") || arg.equals("--dump") ) 
            {
                doDump = true;
            }
            else
                
            if ( arg.equals("-r") || arg.equals("--readme") ) 
            {
                doReadme = true;
            }
            else
                
            if ( arg.equals("-l") || arg.equals("--license") ) 
            {
                doLicense = true;
            }
            else
                
			if ( arg.equals("-o") || arg.equals("--output") ) 
			{
				if ( ! outputFile.equals("") || args.length > i + 1 )
				{
					outputFile = getFilename(args[i + 1]);
					if ( ! outputFile.equals("") )
						++i;
				} else {
					usage();
					return;
				}
			}
            else
                
            if ( arg.equals("-s") || arg.equals("--string") ) 
            {
                if ( args.length > i + 1 )
                {
                    String s = getFilename(args[i + 1]);
                    if ( ! s.equals("") )
                        breakString = s;
                        ++i;
                } else {
                    usage();
                    return;
                }
            }
			else
                
            if ( arg.equals("-f") || arg.equals("--filetype") ) 
            {
                if ( args.length > i + 1 )
                {
                    String s = getFilename(args[i + 1]);
                    if ( ! s.equals("") && s.length() == 1 )
                    {
                        fileType = s.charAt(0);
                        ++i;
                    } else 
                    {
                        usage();
                        return;
                    }
                } else {
                    usage();
                    return;
                }
            }
            else
                
            if ( arg.equals("-m") || arg.equals("--mode") ) 
            {
                if ( args.length > i + 1 )
                {
                    String s = getFilename(args[i + 1]);
                    if ( ! s.equals("") && s.length() == 1 )
                    {
                        searchMode = s.charAt(0);
                        ++i;
                    } else 
                    {
                        usage();
                        return;
                    }
                } else {
                    usage();
                    return;
                }
            }
            else
                    
            if ( inputFile.equals("") ) 
				{
					inputFile = getFilename(args[i]);
				}
			else
                
			{
				usage();
				return;		
			}
		}
        
        // check if logical arguments
        if ( (doWordlist && (doReadme || doDump || doLicense) ) || ((doReadme || doLicense) && doDump) || (doReadme && doLicense))
        {
            usage();
            return;                    
        }

        // redirects stdin to the wanted file
		if ( ! inputFile.equals("") )
		{
            try {
                System.setIn( new FileInputStream(inputFile) );
            } catch (FileNotFoundException e) {
                System.err.println("File not found: " + inputFile);
            }
		}

		// redirects stdout to the wanted file
		if ( ! outputFile.equals("") )
		{
            try {
                System.setOut(new PrintStream( new FileOutputStream(outputFile), true, "UTF-8"));
            } catch (FileNotFoundException e) {
                System.err.println("File not found: " + outputFile);
            } catch (IOException e) {
                System.err.println("Error redirecting stdout to " + outputFile);
            }
		}

		// 	create a new tree ?
		if ( doWordlist )
		{
		    createTreeFile();
            return;
        } 
        // dump the tree ?
        if ( doDump )
        {
            dumpTreeFile();
            return;
        } 
        //  display readme ?
        if ( doReadme )
        {
            printReadme();
            return;
        } 
        //  display license ?
        if ( doLicense )
        {
            printLicense();
            return;
        } 
        // normal operation
        wordBreak( fileType, inputFile, breakString, searchMode );        
	}
	
    /**
     * print version and help info
     *
     */
	static void help ()
	{
		System.out.print(VERSION);
		System.out.print(HELPMSG);
	}
	
    /**
     * print version info
     *
     */
	static void version ()
	{
		System.out.print(VERSION);
	}
	
    /**
     * print help info
     *
     */
	static void usage ()
	{
		System.out.print(HELPMSG);
	}
	
    /**
     * extract a filename of a string,
     * if the string starts with "-" it is an option.
     * '"' will be removed from start and end
     * 
     * @param s String to use
     * @return an empty string if it was no filename
     */
	static String getFilename (String s)
	{
		if (s.startsWith("-"))   // not valid
			return "";
		// remove " at beginning and end
		if (s.startsWith("\""))
			s = s.substring(1);
		if (s.endsWith("\""))
			s = s.substring(0, s.length() - 1);
		return s;
	}
    
    /**
     * converts a word list file to a data file that can be used by the search tree.
     * every word must be on a single line!
     */
    static void createTreeFile ()
    {
        SearchTree tree = new SearchTree();
        tree.readWords();
        try {
            OutputStreamWriter outWriter = new OutputStreamWriter( System.out, "UTF-8");
            tree.export(outWriter);
            outWriter.close();        
        } catch (IOException e) {
            System.err.println("Error writing to output.");
        }
    }
    
    /**
     * reads the internal search tree and dumps it to the output
     */
    static void dumpTreeFile ()
    {
        SearchTree tree = new SearchTree( DATAFILE );
        try {
            OutputStreamWriter outWriter = new OutputStreamWriter( System.out, "UTF-8");
            tree.export(outWriter);
            outWriter.close();        
        } catch (IOException e) {
            System.err.println("Error writing to output.");
        }        
    }
    
    static void wordBreak (char fileType, String inputFile, String breakString, char mode)
    {
        AbstractWordbreak wb = null;
        try {
            wb = WordbreakFactory.get(fileType, inputFile, breakString);
        } catch (IllegalArgumentException e) {
            System.err.println("Error: Unknown filetype.");
            usage();
            return;
        }

        SearchTree tree = new SearchTree( DATAFILE );

        AbstractSearcher srch = null; 
        try {
            srch = SearcherFactory.get( mode, tree );
        } catch (IllegalArgumentException e) {
            System.err.println("Error: Unknown mode.");
            usage();
            return;
        }

        try {
            BufferedReader buffReader = new BufferedReader( new InputStreamReader(System.in, "UTF-8") );
            wb.execute( buffReader, srch );
            buffReader.close();
        } catch (UnsupportedEncodingException e) {
            System.err.println("Error in wordBreak: Unsuported encoding!");
        } catch (IOException e) {
            System.err.println("Error reading from input.");
        }
    }
    
    static void printReadme ()
    {
        InputStream in = new String().getClass().getResourceAsStream(READMEFILE);
        InputStreamReader inReader = null;
        try {
            inReader = new InputStreamReader( in, "UTF-8");
        } catch (UnsupportedEncodingException e) {
        }
        int i;
        try {
            while ( inReader.ready() )
            {
                i = inReader.read();
                System.out.write( i );
            }
            inReader.close();
        } catch (IOException e) {
            System.err.println("Error writing README.");
        }
        
    }
    
    static void printLicense ()
    {
        InputStream in = new String().getClass().getResourceAsStream(LICENSEFILE);
        InputStreamReader inReader = null;
        try {
            inReader = new InputStreamReader( in, "UTF-8");
        } catch (UnsupportedEncodingException e) {
        }
        int i;
        try {
            while ( inReader.ready() )
            {
                i = inReader.read();
                System.out.write( i );
            }
            inReader.close();
        } catch (IOException e) {
            System.err.println("Error writing README.");
        }
        
    }
}
