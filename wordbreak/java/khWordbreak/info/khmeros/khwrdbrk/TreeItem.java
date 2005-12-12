/*
 * version 0.2
 *     - avoid the stack overflow by removing recursion
 * 
 * version 0.1 Created on Oct 6, 2004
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

import java.util.*;

/**
 * a single search tree item
 * 
 * @version 0.2 
 *  
 * @author Jens Herden (jens@khmeros.info)
 * 
 */
public class TreeItem {
	
    /**
     * links to longer words, maps a character to a TreeItem
     */
    protected Map charLink; 

    /**
     * true if a word ends here
     */
	public boolean wordEnd;
    
    /**
     * the parent of this TreeItem
     */
    protected TreeItem parent;
	
	/**
   	*  default Constructor hidden 
   	*
   	*/
    private TreeItem () 
    {
    }
    
    /**
     * Constructor
     * 
     * @param parentItem the link to the parent TreeItem
     */
	public TreeItem (TreeItem parentItem) 
  	{
        parent = parentItem;
  		wordEnd = false;
		charLink = new HashMap(40);
  	}
	
	/**
	 * adds a string to the existing tree
	 * 
	 * @param word the string to add to the tree
	 */
	public void addWord (String word)
	{
		// make sure in word is something meaningfull
		if ( word == null || word.length() < 1 )
			return;
		
		// find or create the subtree
		TreeItem subtree;
		Character c = new Character( word.charAt(0) );
		if ( charLink.containsKey(c) )
		{
			subtree = (TreeItem) charLink.get(c);
		} 
		else 
		{
			subtree = new TreeItem(this);
			charLink.put(c, subtree);
		}
		// the recursion ends when only one character is left
		if ( word.length() == 1 )
		{
			subtree.wordEnd = true;
		}
		else
		{
			subtree.addWord( word.substring(1) );
		}
	}
	
	/**
     * FIXME remove this if not used
     * 
	 * test if a Character is stored in this TreeItem
	 * 
	 * @param c a Character to test
	 * @return true if c is in the map
	 */
	private boolean contains (char c)
	{
		return charLink.containsKey( new Character(c) );
	}
	
    /**
     * gets the child TreeItem for a character
     * 
     * @param c the character
     * @return the TreeItem to c or NULL if no child is available
     */
    public TreeItem getChild (char c)
    {
        return (TreeItem) charLink.get( new Character(c) );
    }

}
