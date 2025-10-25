all: sepcompilemain

sepcompilemain: sepcompilefunc.o sepcompilemain.o
	gcc -o sepcompilemain sepcompilefunc.o sepcompilemain.o

sepcompilefunc.o: sepcompilefunc.c
	gcc -c sepcompilefunc.c

sepcompilemain.o: sepcompilemain.c
	gcc -c sepcompilemain.c

clean:
	rm -rf *.o sepcompilemain.exe