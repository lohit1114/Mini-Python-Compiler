all:
	flex lexer.l
	bison -d parser.y
	g++ -c lex.yy.c parser.tab.c vm.cpp main.cpp
	g++ lex.yy.o parser.tab.o vm.o main.o -o mypython

clean:
	rm -f *.o lex.yy.c parser.tab.* mypython

