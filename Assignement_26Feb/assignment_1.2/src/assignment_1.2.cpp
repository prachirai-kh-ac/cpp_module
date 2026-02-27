//============================================================================
// Name        : 2.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {
	    printf("Size of short int: %zu bytes\n", sizeof(short int));
	    printf("Size of int: %zu bytes\n", sizeof(int));
	    printf("Size of long int: %zu bytes\n", sizeof(long int));
	    printf("Size of long long int: %zu bytes\n", sizeof(long long int));
	    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
	    printf("Size of float: %zu bytes\n", sizeof(float));
	    printf("Size of double: %zu bytes\n", sizeof(double));
	    printf("Size of long double: %zu bytes\n", sizeof(long double));
	    printf("Size of char: %zu byte\n", sizeof(char));


	return 0;
}
//Which two types have the same size on your machine? Does unsigned different from int?
// same size
// unsigned int = float = long int = int = 4 bytes
// long long int  = double = 8 bytes
// yes unsigned int and int have ssame size = 4bytes but different ranges.
