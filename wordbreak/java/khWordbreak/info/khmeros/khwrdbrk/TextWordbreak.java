/*
 * version 0.2
 *     - avoid crash if there is no Khmer text
 * 
 * version 0.1 Created on Oct 14, 2004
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
import java.util.*;

/**
 * the text wordbreaker
 * 
 * @version 0.1 
 *  
 * @author Jens Herden (jens@khmeros.info)
 * 
 */
public class TextWordbreak extends AbstractWordbreak{

    /**
     * constructor with an option to set the break String
     * 
     * @param s the String to insert for a wordbreak
     */
    public TextWordbreak (String s)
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
	public void execute ( BufferedReader inReader, AbstractSearcher searcher )
	throws IOException
	{
		PrintWriter outBuffered = new PrintWriter( new OutputStreamWriter( System.out, "UTF-8") );
		String line;
		while ( (line = inReader.readLine()) != null)
		{
			searcher.analyse( line );
			outBuffered.println( insertBreaks( line, searcher.getIterator()) );
		}
		outBuffered.close();
    }
	/**
	 * inserts the break string at positions given by the iterator
	 * 
	 * @param s source String 
	 * @param it Iterator with break positions
	 * @return String with inserted break strings
	 */
	protected String insertBreaks(String s, Iterator it)
	{
		// a check first
		if ( s == null || s == "" )
			return s;
		
		StringBuffer result = new StringBuffer(200);
		int breakPos, lastBreak = -1;
		while ( it.hasNext() )
		{
			breakPos = ((Integer) it.next()).intValue();			
//            System.err.println(breakPos);
            
            // ignore multiple breaks at the same position
            if ( breakPos != lastBreak )
            {
                if ( breakPos == 0 )
                    result.append(breakString);
                else
                    if ( lastBreak < 0)                        
                        result.append( s.substring(0, breakPos) ).append( breakString );
                    else
                        result.append( s.substring(lastBreak, breakPos) ).append( breakString );
            }
            lastBreak = breakPos;
		}
		// add leftover 
		if ( lastBreak < s.length() )
			result.append( s.substring( lastBreak < 0 ? 0 : lastBreak ) );

		return result.toString();
	}
}
