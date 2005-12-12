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
 * the abstract Wordbreak class, base for TEXT, XML/HTML and RTF wordbreaker 
 * 
 * @version 0.1  
 * @author Jens Herden (jens@khmeros.info)
 */
public abstract class AbstractWordbreak {

	/**
	 * the String to insert at a break, default is ZWSP  
	 */
	protected String breakString = Character.toString('\u200b');

	/**
	 * default constructor
	 *
	 */
	public AbstractWordbreak ()
	{
	}
	
	/**
	 * constructor with an option to set the break String
	 * 
	 * @param s the String to insert for a wordbreak
	 */
	public AbstractWordbreak (String s)
	{
        if ( s != null )
            breakString = s;	
	}
	
    /**
     * This must be implemented.
     * The method analyses the text from the Reader and feeds it into the Searcher
     * to find the breaks.
     * stdout gets the text with breakString included at the break positions
     * 
     * @param inReader  source of the text
     * @param searcher  the Searcher to use
     * 
     * @throws IOException
     */
	abstract public void execute (BufferedReader inReader, AbstractSearcher searcher ) 
	throws IOException;
	
}
