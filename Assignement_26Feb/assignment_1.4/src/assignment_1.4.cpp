//============================================================================
// Name        : 4.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

void findMinMax(int a, int b, int c, int &minVal, int &maxVal);

int main() {
	  int a = 10, b = 20, c = 30;
	  int lo, hi;

	  findMinMax(a,b,c,lo,hi);
	  cout<< "a: " << a << "b: " << b << "c: "<< c << endl;
	  cout << "Minimum: "<<lo << endl;
	  cout << "Maximum: " << hi << endl;
	return 0;
}

void findMinMax(int a, int b, int c, int &minVal, int &maxVal){
	if(a > b && a > c){
		maxVal = a;
	}
	else if(b > a && b > c){
			maxVal = b;
		}
	else{
			maxVal = c;
		}
	//----min val--
	if(a < b && a < c){
			minVal = a;
		}
		else if(b < a && b < c){
				minVal = b;
			}
		else{
				minVal = c;
			}
}
