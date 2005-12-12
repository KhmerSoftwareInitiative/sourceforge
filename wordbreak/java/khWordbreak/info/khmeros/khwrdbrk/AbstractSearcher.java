/*
 * Created on Oct 14, 2004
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
 * the base class for different search strategies.
 * The normal use is to create an instance, call analyze() and get 
 * an iterator with getIterator()
 * 
 * @version 0.1  
 * @author Jens Herden (jens@khmeros.info)
 * 
 */
public abstract class AbstractSearcher {

    /**
     *   a small helper class for one possible break position
     * 
     */
    protected class BreakPos {
        
        public int pos;
        public boolean hard;
        
        BreakPos (int i, boolean b)
        {
            pos = i;
            hard = b;
        }
    }
    
    /**
     * linked list for BreakPos objects
     * 
     */
    protected class BreakPosList {
        
        private LinkedList internalList = new LinkedList();
        
        public void addLast ( BreakPos bp )
        {
            internalList.addLast(bp);
        }

        public BreakPos getLast ()
        {
            if ( internalList.isEmpty() )
                return null;
            else
                return (BreakPos) internalList.getLast();
        }
        
        public BreakPos removeLast ()
        {
            return (BreakPos) internalList.removeLast();
        }
        
        public boolean isEmpty()
        {
            return internalList.isEmpty();
        }

        /**
         * adding all hard wordbreaks to an AbstractSearcher
         * 
         * @param as AbstractSearcher where to add
         */
        public void addToList (AbstractSearcher as)
        {
            BreakPos bp;
            Iterator it = internalList.iterator();
            while ( it.hasNext() )
            {
                bp = (BreakPos) it.next();
                if ( bp.hard )
                {
                    as.add( bp.pos );
                }
            }
        }
    }
    
    /**
     * the list of the breaks, it is private but can be accessed by an iterator
     * via getIterator() and filled by add()
     */
	private LinkedList resultList = new LinkedList();

    /**
     * the searchtree, initialised by constructor
     */
    protected SearchTree rootItem;
    
    protected final char COENG = '\u17d2';

    /**
     * the default constructor is hidden
     *
     */
    private AbstractSearcher()
    {
        // nothing here
    }
    
    /**
     * this constructor has to be used
     * 
     * @param tree the searchtrees root item
     */
    public AbstractSearcher ( SearchTree tree )
    {
        if ( tree == null )
            rootItem = new SearchTree();
        else
            rootItem = tree;
    }
    
	/**
	 * this must be implemented,
	 * the method must fill the list by using add() for each wordbreak
	 * 
	 * @param text String to analyse
	 */
	abstract public void analyse ( String text );
	
	/**
	 * @return Iterator with an Integer object for each wordbreak
	 */
	public Iterator getIterator ()
	{
		return resultList.iterator();
	}
	
	/**
	 * resets the list
	 *
	 */
	protected void clear ()
	{
		resultList.clear();
	}

	/**
	 * add a break to the list, the list is private to ensure that only the correct objects
     * (Integer) arrive in the list
	 * 
	 * @param i break position
	 */
	protected void add (int i)
	{
		resultList.add(new Integer(i));
	}
    
    /**
     * test if a char can be the first in a Khmer sylable
     * 
     * @param c char to test
     * 
     * @return true if c can be a start of a Khmer sylable
     */
    protected boolean canBreakBefore(char c)
    {
        return ( c < '\u1780' || c > '\u17ff'  // is it not Khmer? 
                 || c <= '\u17b3' );           // or consonant or independend vowel
    }
    
}
