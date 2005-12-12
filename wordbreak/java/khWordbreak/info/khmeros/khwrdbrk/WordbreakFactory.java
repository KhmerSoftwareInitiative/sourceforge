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

/**
 * factory class for the different filetypes
 * 
 * @version 0.1
 *   
 * @author Jens Herden (jens@khmeros.info)
 */
public final class WordbreakFactory {

	/**
	 * defined types for the factory
	 */
	public static final char UNKNOWN = '0', TEXT = '1', XML = '2', RTF = '3';

	/**
	 * the factory constructs a Wordbreaker according to the type;
	 * type == 0 means evaluate the filename 
	 * 
	 * @param type       the wanted type
	 * @param filename   the file to open
     * @param s          String to insert before the words
	 * @return           a new constructed Wordbreaker 
	 */
	static AbstractWordbreak get(char type, String filename, String breakString)
    throws IllegalArgumentException
	{
		// detect from filename ?
		if ( type == WordbreakFactory.UNKNOWN ) 
		{
			String fn = filename.toLowerCase(); 
			if ( fn.endsWith(".rtf") )
			{
				type = WordbreakFactory.RTF;
			}
			else
				if ( fn.endsWith(".html") || fn.endsWith(".htm") || fn.endsWith(".xml") )
				{
					type = WordbreakFactory.XML;
				}
                else
                    type = WordbreakFactory.TEXT;
		}

		// create the wanted class
		switch ( type ) {
		case WordbreakFactory.XML	: return new XmlWordbreak(breakString);
		case WordbreakFactory.RTF 	: return new RtfWordbreak(breakString);
        case WordbreakFactory.TEXT  : return new TextWordbreak(breakString);
		default						: throw new IllegalArgumentException(); 
		}
	}
}
