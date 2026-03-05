//============================================================================
// Name        : 2.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class A{
public :
	void swapValue(int a, int b){
		int temp = a;
		a =b;
		b = temp;
		cout << "Swap Value function call : " << a  << ","<< b << endl ;
	}

	void swapByAddress(int *a, int *b){
		 int temp = *a;
		    *a = *b;
		    *b = temp;
			cout << "Swap by address function call : " << *a  << ","<< *b << endl ;
	}

	void swapByReference(int &a, int &b){
		        int temp = a;
				a =b;
				b = temp;
				cout << "Swap by reference function call : " << a  << ","<< b << endl ;
		}
};
int main() {
	int a1 = 20;
	int b1 = 30;
	A obj;
// --------------call by value ------------------------
	cout << "Before function call : " << a1  << ","<< b1 << endl ;
	obj.swapValue(a1, b1);
	cout << "After function call : "<< a1  << ","<< b1 <<  endl ;
//---------------call by reference ---------------------------
	cout << "Before function call : " << a1 << ","<< b1 << endl ;
	obj.swapByAddress(&a1, &b1);
	cout << "After function call : "<< a1  << ","<< b1 <<  endl ;
//---------------call by reference ---------------------------
	cout << "Before function call : " << a1  << ","<< b1 << endl ;
	obj.swapByReference(a1, b1);
	cout << "After function call : "<< a1  << ","<< b1 <<  endl ;

}

//Explain how reference variables act as aliases and how that affects swapByReference().
// here &a is alias for -- > a1 and &b is alias for --> b1 its just another name .so if  any changes a & b done its directly  do changes in a1 and b1.

