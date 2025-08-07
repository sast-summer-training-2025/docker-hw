all:
	g++ main.cpp circle.cpp polygon.cpp cone.cpp cylinder.cpp \
		-o main --std=c++11 -Wall
