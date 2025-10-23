cl: moving_pictures.cpp
	g++ -Wall -pedantic-errors -std=c++11 -o moving_pictures Frame.cpp Filter.cpp Animation.cpp moving_pictures.cpp

clean:
	rm -f ./moving_pictures
	rm -f *.o
