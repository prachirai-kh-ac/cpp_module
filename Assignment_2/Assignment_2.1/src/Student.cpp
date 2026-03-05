/*
 * Student.cpp
 *
 *  Created on: 27-Feb-2026
 *      Author: hp
 */
#include <iostream>
using namespace std;

#include "Student.h"
#include<String>

//-----------------------------------getter methods------------------
string Student :: getName(){
	return name;
}

int Student :: getrollNo(){
	return rollNo;
}

float Student :: getMarks(){
	return marks;
}


char Student :: getGrade(){
	return grade;
}

//--------------------------------Setter methods-------------------------
void Student::setName(string n) {
    name = n;
}

void Student::setrollNo(int r) {
    rollNo = r;
}

void Student::setMarks(float m) {
    marks = m;
}

void Student::setGrade(char g) {
    grade = g;
}



//-----------------------------calculate method----------------------


void Student ::  calGrade(){
	if (marks >= 90 && marks <= 100)
	     grade = 'A';
	else if (marks >= 80)
	     grade = 'B';
	else if (marks >= 70)
	     grade = 'C';
	else if (marks >= 60)
	     grade = 'D';
	else
	     grade = 'F';

}
//-------------------display method ---------------------------------------------

void Student :: display(){
	cout << "Name: " << name << endl;
	cout << "Roll Number: " << rollNo << endl;
	cout << "Marks: " << marks << endl;
	cout << "Grade: " << grade << endl;
}


//Student::Student() {
//	// TODO Auto-generated constructor stub
//
//}
//
//Student::~Student() {
//	// TODO Auto-generated destructor stub
//}

