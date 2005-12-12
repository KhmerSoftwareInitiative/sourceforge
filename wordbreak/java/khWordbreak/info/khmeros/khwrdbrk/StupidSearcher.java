/*
 * Created on Oct 24, 2004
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
 * the stupid search strategie.
 * fast but not smart, running over the string and never checks alternatives.
 * 
 * @version 0.1 
 *  
 * @author Jens Herden (jens@khmeros.info)
 */
public class StupidSearcher extends AbstractSearcher {

    /**
     * this constructor has to be used
     * 
     * @param tree the searchtrees root item
     */
    public StupidSearcher ( SearchTree tree )
    {
        super( tree );
    }

    /**
     * analyse the String and put breaks in internal List
     * 
     * @param text String to analyse
     */
    public void analyse ( String text ) 
    {
        clear();  //empty resultlist
        BreakPosList posList = new BreakPosList();
        analyse2( text, posList );
        // copy the found hard breaks
        posList.addToList( this );
    }
    
        
    public void analyse2 ( String text, BreakPosList posList ) 
    {
        TreeItem currItem, nextItem;
        int i = 0;
        int len = text.length();
        while ( i < len )
        {
            // skip unknown char 
            while ( (currItem = rootItem.getChild( text.charAt(i) ) ) == null )
            {
                if ( ++i == len )
                    return;
            }
            // never break after coeng
            if ( i > 0 && text.charAt(i - 1) == COENG )
            {
                ++i;
                break;
            }
            // here is a real wordbreak because a word starts
            posList.addLast( new BreakPos(i, true) );
 //System.err.println("new hard break " + i);
            
            ++i;
            while ( i < len && currItem != null )
            {
                nextItem = currItem.getChild( text.charAt(i) );
                if ( nextItem != null )
                {
                    // remember the possible break
                    if ( nextItem.wordEnd && canBreakBefore( text.charAt(i) ) )
                    {
                        posList.addLast(new BreakPos(i, false));                    
 //System.err.println("new soft break " + i);
                    }                    
                    ++i;
                }
                else
                {
                    // got we stuck ?
                    if ( ! currItem.wordEnd && ! posList.isEmpty() )
                    {
                        BreakPos bp = (BreakPos) posList.getLast();
                        
                        // go back to the last break and start there again
                        if ( bp.hard )
                        {
                            // remove the incorrect hard break
                            posList.removeLast();
 //System.err.println("remove last break " + bp.pos );
                            i = bp.pos + 1;
                        }
                        else
                        {
                            // change soft break to hard and continue after the break
                            bp.hard = true; 
 //System.err.println("change to hard " + bp.pos);
                            i = bp.pos;
                        }
                    }
                }
                currItem = nextItem;
            }            
        }
    }

}
