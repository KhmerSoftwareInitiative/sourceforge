/*
 * Created on Oct 26, 2004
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
 * 
 */
public final class SearcherFactory {

	/**
	 * defined types for the factory
	 */
	public static final char FAST = '1', SYLLABLE = '0';

	/**
	 * the factory constructs a Searcher according to the type;
	 * 
	 * @param type       the wanted type
	 * @param tree       the SearchTree to use
	 * @return           a new constructed Searcher or null if 
	 */
	static AbstractSearcher get(char type, SearchTree tree)
    throws IllegalArgumentException
	{
        if ( tree == null )
            throw new IllegalArgumentException();
        
		// create the wanted class
		switch ( type ) {
		case SearcherFactory.SYLLABLE  : return new SyllableSearcher( tree );
		case SearcherFactory.FAST      : return new StupidSearcher( tree );
        default                        : throw new IllegalArgumentException();
		}
	}
}
