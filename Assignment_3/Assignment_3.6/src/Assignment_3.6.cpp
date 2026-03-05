//============================================================================
// Name        : 6.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class Employee {
	const int empId;
	string name;
	float salary;
public :
	Employee(int id, string n, float sal) : empId(id), name(n) , salary(sal){

	}
	void display(){
		cout << "ID: " << empId << endl;
		cout <<"Name: " << name << endl;
		cout <<"salary: " << salary << endl;
	}
};

int main() {

   Employee e1(101, "abc", 80000);
   Employee e2(103, "baa", 75000);
  // e.display();
   e1.display();
   e2.display();
	return 0;
}

//Why must const members be initialized in initializer list?
//A const data member is a member variable of a class that cannot be modified after it has been
//initialized.It must be initialized at the time of declaration or in the constructor initializer list, as it cannot be
//assigned a value in the constructor body.

//What happens if you try to assign the value of a const member inside constructor body?
//Constructor body cannot assign a value to employeeId because it is read-only.
//error: const members can only be initialized, not assigned after memory is allocated.

// Why is initializer list faster than assignment?
//Initializer list directly initializes members when memory is allocated.
// Assigment going to call default constructor its going to assign the 000 first then values.
