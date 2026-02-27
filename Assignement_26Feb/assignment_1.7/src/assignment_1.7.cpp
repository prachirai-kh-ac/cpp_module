//============================================================================
// Name        : 7.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================


#include <iostream>
using namespace std;

const float PI = 3.14159f;
float circleArea(float r);
float circlePerimeter(float radius);


int main() {
	//PI = 3.0f; error: assignment of read-only variable 'PI'
	int radius  = 7;
	float area = circleArea(radius);
	float peri = circlePerimeter(radius);
	//printf("Area : %.4f\n",area);
	cout << "Area: " << area << endl;
	//printf("perimeter : %.4f\n",peri);
	cout << "circum: " << peri << endl;
	return 0;
}

float circleArea(float r){
	return PI*r*r;
}
float circlePerimeter(float ra){
	return 2*PI*ra;
}
