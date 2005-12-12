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

import java.io.*;
import java.util.*;
import javax.swing.text.*;
import javax.swing.text.rtf.*;

/**
 * the RTF wordbreaker
 * 
 * @version 0.1 
 *  
 * @author Jens Herden (jens@khmeros.info)
 * 
 */
public class RtfWordbreak extends AbstractWordbreak{

    RTFEditorKit rtfEditor;
    
    Document doc;
    
    /**
     * constructor with an option to set the break String
     * 
     * @param s the String to insert for a wordbreak
     */
    public RtfWordbreak (String s)
    {
        super (s);
    }

	public void execute (BufferedReader inReader, AbstractSearcher searcher )
	throws IOException
	{
        // read the file into the editor
        rtfEditor = new RTFEditorKit();
        doc = rtfEditor.createDefaultDocument();
        try {
            rtfEditor.read(inReader, doc, 0);
        } catch (BadLocationException e) {
            System.err.println("Error reading RTF: bad location.");            
        } catch (IOException e) {
            System.err.println("Error reading RTF: IO error.");                        
        }
        
        insertBreaks(searcher);
        
        // write the editor content
        try {
            rtfEditor.write( System.out, doc, 0, doc.getLength() );
        } catch (BadLocationException e) {
            System.err.println("Error writing RTF: bad location.");            
        } catch (IOException e) {
            System.err.println("Error writing RTF: IO error.");                        
        }
	}
	
    private void insertBreaks(AbstractSearcher searcher)
    {
        try {
            searcher.analyse(doc.getText( 0, doc.getLength() ));
        } catch (BadLocationException e) {
            System.err.println("Error converting RTF to text: bad location.");            
        }
        
        Iterator it = searcher.getIterator();
        int offset = 0;
        int breakPos, lastBreak = -1;
        while ( it.hasNext() )
        {
            breakPos = ((Integer) it.next()).intValue();            
//            System.err.println(breakPos);
            
            // ignore a break at the begin and multiple breaks at the same position
            if ( breakPos != lastBreak )
            {
                try {
                    doc.insertString(breakPos + offset, breakString, null);
//                    System.err.println("RTF insert break at " + breakPos );            
                } catch (BadLocationException e) {
                    System.err.println("Error inserting into RTF: bad location .");            
                }
                offset += breakString.length();
                lastBreak = breakPos;
            }
        }

    }
    
}
