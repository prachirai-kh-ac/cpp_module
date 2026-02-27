//============================================================================
// Name        : 5.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

//void doubleIt(int n) {
//n = n * 2;
//printf("Inside doubleIt: %d\n", n);
//}
//int main() {
//	int num = 7;
//	doubleIt(num);
//	printf("In main after call: %d\n", num);
//	return 0;
//}
// output
// inside doubleit : 14
// in main after call : 7

//-----------change by reference----
void doubleIt(int &n) {
n = n * 2;
printf("Inside doubleIt: %d\n", n);
}
int main() {
int num = 7;
doubleIt(num);
printf("In main after call: %d\n", num);
return 0;
}
// output
// inside doubleit : 14
// in main after call : 14
