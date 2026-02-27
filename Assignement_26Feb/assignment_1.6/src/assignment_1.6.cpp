//============================================================================
// Name        : 6.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================
//Declare three integer variables: x = 10, y = 20, z = 30.
//Create three pointers px, py, pz pointing to them.
//Using only pointer dereferencing (no direct use of x, y, z after declaration):
//Swap the values of x and z.
//Print all three variables before and after the swap.
//Also print the addresses stored in each pointer to conËrm they did not change.
#include <iostream>
using namespace std;

int main() {
	int x = 100, y = 150, z = 200;
	 int *px = &x;
	 int *py = &y;
	 int *pz = &z;

	 printf("Before swap : x = %d, y = %d, z = %d\n", *px, *py, *pz);

	 int temp = *px;
	 *px = *pz;
	 *pz = temp;

	 printf("After swap: x = %d, y = %d, z = %d\n", *px, *py, *pz);
	return 0;
}
