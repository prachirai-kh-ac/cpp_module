/*
 * Student.h
 *
 *  Created on: 27-Feb-2026
 *      Author: hp
 */

#ifndef STUDENT_H_
#define STUDENT_H_
#include<String>

class Student {

	string name;
	int rollNo;
	float marks;
	char grade;
public:
	//getters
	string getName();
	int getrollNo();
	float getMarks();
	char getGrade();
	//setters
	 void setName(string n);
	 void setrollNo(int r);
	 void setMarks(float m);
	 void setGrade(char g);

	 void calGrade();
	 void display();

};




//public:
//	Student();
//	virtual ~Student();
//};

#endif /* STUDENT_H_ */
