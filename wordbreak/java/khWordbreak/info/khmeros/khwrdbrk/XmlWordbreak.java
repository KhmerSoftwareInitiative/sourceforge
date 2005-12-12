/*
 * Created on Oct 14, 2004
 *
 * 
 * Copyright (c) 2004 Open Forum Cambodia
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
 * this implements the XML/HTML wordbreaker
 * 
 * @version 0.1
 *   
 * @author Jens Herden (jens@khmeros.info)
 */
public class XmlWordbreak extends TextWordbreak{
	

    /**
     * constructor with an option to set the break String
     * 
     * @param s the String to insert for a wordbreak
     */
    public XmlWordbreak (String s)
    {
        super (s);
    }

    /**
     * The method analyses the text from the Reader and feeds it into the Searcher
     * to find the breaks.
     * stdout gets the text with breakString included at the break positions
     * 
     * @param inReader  source of the text
     * @param searcher  the Searcher to use
     * 
     * @throws IOException
     */ 
	public void execute (BufferedReader inReader, AbstractSearcher searcher)
	throws IOException
	{
//        System.err.println("XMLWordbreaker");
        final char tagStart = '<';
		final char tagEnd   = '>';
		int level = 0;

        PrintWriter outBuffered = new PrintWriter( new OutputStreamWriter( System.out, "UTF-8") );
		String line;
        char c;
		StringBuffer outB = new StringBuffer(200);
		StringBuffer sb = new StringBuffer(200);
		while ( (line = inReader.readLine()) != null)
		{
			outB.setLength(0);
			sb.setLength(0);
			int max = line.length();
			for (int i = 0; i < max; ++i)
			{
				c = line.charAt(i);
				if ( c == tagStart )
				{
					if ( level == 0 && sb.length() > 0 )
					{
						insertBreaks(sb, outB, searcher);
					}
					++level;
				}				
				else
				{
					if ( c == tagEnd && level > 0 )
					{
						--level;
					}
				}
					
				if ( level == 0 && c != tagEnd )
				{
					sb.append(c);
				} else
				{
					outB.append(c);
				}
			}
			if ( sb.length() > 0 )
			{
				insertBreaks(sb, outB, searcher);
			}
			outBuffered.println(outB);
		}
		outBuffered.close();
    }

    /**
     * feeds the text in sbIn into the searcher and adds text plus the breaks to sbOut
     * 
     * @param sbIn      the input stringbuffer
     * @param sbOut     stringbuffer to append the result
     * @param searcher  the searcher to use
     */
	private void insertBreaks(StringBuffer sbIn, StringBuffer sbOut, AbstractSearcher searcher)
	{
		String s = sbIn.toString();
		searcher.analyse( s );
		sbOut.append( insertBreaks( s, searcher.getIterator()) );						
		sbIn.setLength(0);
	}
}
