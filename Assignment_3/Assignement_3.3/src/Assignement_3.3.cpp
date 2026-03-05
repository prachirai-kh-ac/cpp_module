//============================================================================
// Name        : 3.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {
	int a = 10; // variable a
	int *ptr = &a; //  ptr pointing toward variable a
	int &ref = a; // ref is ref variable which alias or another name of variable a;

	cout << "before change" << endl;
	cout << a << endl;

	*ptr = 500;
	cout << "After modification" << endl;
	cout << a << endl;

	ref = 1000;
	cout << "After modification" << endl;
	cout << a << endl;


	return 0;
}

// Two differences between pointer and reference
// Pointer is variable pointing the address of another variable . Whereas ref variable which alias or another name of variable .
// Pointer uses & and * operator . ref uses & operator.

// Why references cannot be reassigned but pointers can??
// pointer can be null and it can points to another variable also. But ref cannot be null as its another name of variable so we cannot reassigned to another variable.
// Why references cannot be NULL??

// There would be no object to refer to. And accessing it would cause undefined behavior.
