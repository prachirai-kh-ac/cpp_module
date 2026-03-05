//============================================================================
// Name        : 5.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;


class Student{
	int rollNo;
    string name;
	float marks;


public:
	Student(){
		rollNo =0;
		name ="";
		marks = 0;
	}

	Student(int rn, string na, float m){
		rollNo = rn;
		name  = na;
		marks =m;
	}

	Student (int rollNo, string name, float marks, int phnum){
		this -> rollNo = rollNo;
		this -> name = name;
		this -> marks = marks;


	}

	void display(){
		cout << "Roll No: " << rollNo << endl;
		cout << "Name: " << name << endl;
		cout << "Marks: " << marks << endl;
	}
};

int main() {
    Student s;
    Student s1(101, "abc", 75.5);
    Student s2(102, "bss", 60.5);

    cout << "Student 1 Details:" << endl;
    s.display();

    cout << "Student 2 Details:" << endl;
    s1.display();

    cout << "Student 3 Details:" << endl;
    s2.display();
	return 0;
}
