cmain: src/main.cpp
	g++ -c src/main.cpp -o builds/main.o
runmain : builds/main.o
	g++ builds/main.o -o builds/main && ./builds/main
clean: builds/main.o builds/main
	rm builds/main.o builds/main
