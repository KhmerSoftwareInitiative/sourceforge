all: abc2unicode limon2unicode

abc2unicode: cvt_j2.c ABCFontTables.h
	gcc -Wall -DABC -o abc2unicode cvt_j2.c

limon2unicode: cvt_j2.c LimonFontTables.h
	gcc -Wall -DLIMON -o limon2unicode cvt_j2.c

clean:
	rm -f abc2unicode limon2unicode
