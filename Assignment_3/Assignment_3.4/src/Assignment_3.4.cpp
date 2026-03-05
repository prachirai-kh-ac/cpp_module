//============================================================================
// Name        : 4.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {

	//---------Dynamic array by using new and delete----------
	    int* arr = new int[5];

		cout << "Enter five elements: " << endl;
		for(int i =0;i<5;i++)
		{
			cin >> arr[i];
		}

		 for (int i = 0; i < 5; i++) {
		        cout << arr[i] << " ";
		 }
		delete[] arr;

		//-----------macloc and free----------
		//pointer = (data_type*) malloc(number_of_elements * sizeof(data_type));
		  int *arr1 = (int*) malloc(5 * sizeof(int));
				cout << "Enter five elements: " << endl;
				for(int i =0;i<5;i++)
				{
					cin >> arr1[i];
				}

				 for (int i = 0; i < 5; i++) {
				        cout << arr1[i] << " ";
				 }
		free(arr1);

	return 0;
}


// Why constructors are not called when using malloc??
// malloc only allocate the block of memory of specified type and doesn't call constructors.

// Why new is preferred in C++ ??
// it allocate the block of memory of specified and also call constructors also do object initialization.

// Difference in return types and initialization??
// return type malloc  in c void and c++ specified data type .
// initialization  not done in malloc and c++ its yes.

// Why malloc cannot initialize complex types??
// Only allocates raw memory.
