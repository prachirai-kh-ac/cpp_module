//============================================================================
// Name        : Assignment_1.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {

	    float sub1, sub2, sub3, sub4, sub5;
	    float total, percentage;
	    char grade;

	    printf("Enter marks for 5 subjects:\n");
	    scanf("%f %f %f %f %f", &sub1, &sub2, &sub3, &sub4, &sub5);

	    total = sub1 + sub2 + sub3 + sub4 + sub5;
	    percentage = total / 5;

	    grade  =  (percentage >= 75 )? 'A' :
	    		  (percentage >= 60) ? 'B' :
	    		  (percentage >= 45 ) ? 'C':'F';

	    printf("Subject 1: %.1f\n", sub1);
	    printf("Subject 2: %.1f\n", sub2);
	    printf("Subject 3: %.1f\n", sub3);
	    printf("Subject 4: %.1f\n", sub4);
	    printf("Subject 5: %.1f\n", sub5);

	    printf("Total Marks: %.1f\n", total);
	    printf("Percentage: %.1f%%\n", percentage);

	    printf("Grade %c",grade);



	return 0;
}
