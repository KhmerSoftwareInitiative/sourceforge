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
 * this searcher does look for syllable breaks
 * 
 * @version 0.1  
 * 
 * @author Jens Herden (jens@khmeros.info)
 * 
 */
public class SyllableSearcher extends AbstractSearcher {

    /**
     * this constructor has to be used
     * 
     * @param tree the searchtrees root item
     */
    public SyllableSearcher(SearchTree tree) 
    {
        super(tree);
    }

    /**
     * analyse the String for syllables and put breaks in internal List
     * 
     * @param text String to analyse
     */
    public void analyse(String text) 
    {
        clear();  //empty resultlist

        char c, lastChar = ' ';
        int len = text.length();
        for (int i = 0; i < len; ++i)
        {
            c = text.charAt(i);
            if ( lastChar != COENG )
            {
                if ( canBreakBefore(c) )
                {
                    add(i);
// System.err.println("new break at " + i);
                }
            }
            lastChar = c;
        }
    }
}
