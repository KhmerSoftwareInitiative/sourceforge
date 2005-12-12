/*
 * version 0.2
 *     - avoid the stack overflow by removing recursion
 * 
 * version 0.1 Created on Oct 6, 2004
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
 * the root of the search tree, it is a TreeItem with some extras 
 * 
 * @version 0.2 
 *  
 * @author Jens Herden (jens@khmeros.info)
 * 
 */
public class SearchTree extends TreeItem {

	/**
     * default constructor, creates the tree root
	 */
    public SearchTree ()
    {
        super( null );
    }
    
	/**
	 *  Constructor that creates the tree from a file 
	 *
	 */
	public SearchTree (String filename) 
	{
        super ( null );
        try {
            BufferedReader buffReader = new BufferedReader( new InputStreamReader( getClass().getResourceAsStream(filename), "UTF-8" ) );
            init(buffReader);
        } catch (UnsupportedEncodingException e) {
            System.err.println("Error in SearchTree: Unsuported encoding!");
        };
    }
	
	/**
	 * adds words from a file to the tree
	 * 
	 */
	public void readWords ()
	{
        try {               
            BufferedReader buffReader = new BufferedReader( new InputStreamReader(System.in, "UTF-8") );
            while ( true )
            {
				String s = buffReader.readLine();
				if ( s == null )
					break;
                s = s.trim();
                if ( s.length() > 0 )
                    addWord(s);
            }
            buffReader.close();
        } catch (UnsupportedEncodingException e) {
            System.err.println("Error in readWords: Unsuported encoding!");
        } catch  (IOException e) {
            System.err.println("Can not read from Reader!");
        };
	}	
      
    /**
     * construction of a tree from a buffered reader
     * 
     * @param inReader source of the data
     */
    private void init (BufferedReader inReader)
    {
        String line = null;
        TreeItem currTreeItem = this;
        String currLine = null;
        List lineStack = new ArrayList();
        while ( currTreeItem != null ) 
        {
            try {
                line = inReader.readLine();
            } catch  (IOException e) {
                System.err.println("Can not read from reader!");
            };
            // end of file?
            if ( line == null ) {
                break;
            }
            // error if empty line
            if ( line.length() == 0 ) {
                System.err.println("Error: Empty line in config file!");
                break;
            }
            // first is the bool
            currTreeItem.wordEnd = ( line.charAt(0) == '1' );
            // now the rest of the tree
            for(int i = 1; i < line.length(); i++) {
                Character c = new Character(line.charAt(i));
                TreeItem subtree = new TreeItem(currTreeItem);
                currTreeItem.charLink.put(c, subtree);
            }
            // extract the characters
            currLine = line.substring(1);
            // push Iterator on stack
            lineStack.add(currLine);
            // find the iterator and treeitem to continue with
            while ( currLine.length() == 0 && ! lineStack.isEmpty() ) {
                int i = lineStack.size() - 1;
                currLine = (String) lineStack.get(i);
                if ( currLine.length() == 0 ) {
                    lineStack.remove(i);
                    currTreeItem = currTreeItem.parent;
                }
            }
            // nothing left to do
            if ( currLine.length() == 0 ) {
                break;
            }
            // get the next TreeItem
            currTreeItem = (TreeItem) currTreeItem.getChild( currLine.charAt(0) );
            // remove the first character on the line in stack
            lineStack.set(lineStack.size() - 1, currLine.substring(1));                    
        } // while
    }
    
    /**
     * export the data to a writer
     * 
     * @param w destination for export
     */
    public void export (Writer w)
    throws IOException
    {
        String s;
        TreeItem currTreeItem = this;
        Iterator currIt = null;
        List itStack = new ArrayList();
        while ( currTreeItem != null ) 
        {
            // first the boolean 
            if (currTreeItem.wordEnd)
                s = "1";
            else
                s = "0";
            // now all characters
            currIt = currTreeItem.charLink.keySet().iterator(); 
            while ( currIt.hasNext() )
            {
                s = s.concat( ((Character) currIt.next()).toString() );
            }
            // write the line
            w.write(s + "\n");
            // iterate over children
            currIt = currTreeItem.charLink.keySet().iterator();
            // push Iterator on stack
            itStack.add(currIt);
            // find the iterator and treeitem to continue with
            while ( ! currIt.hasNext() && ! itStack.isEmpty() ) {
                int i = itStack.size() - 1;
                currIt = (Iterator) itStack.get(i);
                if ( ! currIt.hasNext() ) {
                    itStack.remove(i);
                    currTreeItem = currTreeItem.parent;
                }
            }
            // nothing left to do
            if ( ! currIt.hasNext() ) {
                break;
            }
            // get the next TreeItem
            currTreeItem = (TreeItem) currTreeItem.charLink.get( currIt.next() );
        }  // while
    }
 }
