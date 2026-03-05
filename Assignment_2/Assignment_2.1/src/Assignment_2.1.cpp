//============================================================================
// Name        : 1.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
#include "Student.h";
#include<String>

int main() {

	Student s1;

	int choice;
	while(choice != 4) {

		cout << "---Enter your choice----------" << endl;
	    cout << "1. Accept Information" << endl;
	    cout << "2. Display Information" << endl;
		cout << "3. Calculate Grade" << endl;
		cout << "4. Exit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;


		//--------switch start -------------------
		switch(choice) {

		  case 1: {
		            string name;
		            int rollno;
		            float mark;

		            cout << "Enter Name: ";
		            cin >> name;

		            cout << "Enter Roll Number: ";
		            cin >> rollno;

		            cout << "Enter Marks: ";
		            cin >> mark;

		            s1.setName(name);
		            s1.setrollNo(rollno);
		            s1.setMarks(mark);
		            break;
		        }

		  case 2:
			  s1.display();
			  break;
		  case 3:
			  s1.calGrade();
			  break;
		  case 4:
			  cout << "Exiting program" << endl;
			  break;

	      default:
			  cout << "Invalid choice" << endl;

		}

	}

		return 0;
}
