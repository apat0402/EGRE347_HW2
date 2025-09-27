CXX = g++

hw2: main.o ssi_part.o
	$(CXX) main.o ssi_part.o -o hw2

main.o: main.cpp
	$(CXX) -c main.cpp

ssi_part.o: ssi_part.cpp ssi_part.h
	$(CXX) -c ssi_part.cpp

clean:
	rm -f *.o hw2
