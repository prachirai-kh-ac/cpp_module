//============================================================================
// Name        : 3.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);
int main() {
	float c = 47.8;
	float fa = 35.6;

	float conf = celsiusToFahrenheit(c);
	float conC = fahrenheitToCelsius(fa);

	 printf("Celsius to Fahrenheit:\n");
	 printf("%.2f Celsius = %.2f Fahrenheit\n\n", c, conf);

	  printf("Fahrenheit to Celsius:\n");
	  printf("%.2f Fahrenheit = %.2f Celsius\n", fa, conC);

	return 0;
}
float celsiusToFahrenheit(float c){

	 return (c * 9 / 5) + 32;
}
float fahrenheitToCelsius(float f){
	return (f - 32) * 5 / 9;
}
