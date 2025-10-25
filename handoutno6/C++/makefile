all: sepcompilemain

sepcompilemain: foo.o sepcompilemain.o
	g++ -o sepcompilemain foo.o sepcompilemain.o

foo.o: foo.cpp
	g++ -c foo.cpp

sepcompilemain.o: sepcompilemain.cpp
	g++ -c sepcompilemain.cpp

clean:
	rm -rf *.o sepcompilemain.exe