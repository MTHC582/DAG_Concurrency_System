c: main.cpp
	g++ -c main.cpp -o main.o
run : main.o
	g++ main.o -o main && ./main
clean: main
	rm main
