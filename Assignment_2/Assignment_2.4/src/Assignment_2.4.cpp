//============================================================================
// Name        : 4.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;


class Employee {

    int empid;
    string eName;
    double eSalary;
    double grossSalary;

public:

    // Constructor (important)
    Employee() {
        empid = 0;
        eSalary = 0;
        grossSalary = 0;
    }

    // -------- Getters --------
    int getEmpID() {
    	return empid;
    }
    string getEmpName() {
    	return eName;
    }
    double getEmpSalary() {
    	return eSalary;
    }
    double getGrossSalary() {
    	return grossSalary;
    }

    // -------- Setters --------
    void setEmpid(int eid) {
    	empid = eid;
    }
    void setEmpName(string name) {
    	eName = name;
    }
    void setEmpSalary(double salary) {
    	eSalary = salary;
    }

    // -------- Calculate Gross Salary --------
    void calculateGrossSalary() {
        if (eSalary <= 5000)
            grossSalary = eSalary + (eSalary * 0.10);
        else if (eSalary <= 10000)
            grossSalary = eSalary + (eSalary * 0.15);
        else
            grossSalary = eSalary + (eSalary * 0.20);

        cout << "Gross Salary: " << grossSalary << endl;
    }

    // -------- Display --------
    void display() {
        cout << "\nEmployee ID: " << empid << endl;
        cout << "Employee Name: " << eName << endl;
        cout << "Employee Salary: " << eSalary << endl;
        cout << "Gross Salary: " << grossSalary << endl;
    }
};

int main() {

    Employee e;
    int choice = 0;

    while(choice != 5) {

        cout << "1. Add New Employee" << endl;
        cout << "2. Calculate Gross Salary" << endl;
        cout << "3. Display Employee Details" << endl;
        cout << "4. Update Employee Information" << endl;
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
        case 1: {
            int id;
            string name;
            double salary;

            cout << "Enter ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin >> name;

            cout << "Enter Salary: ";
            cin >> salary;

            e.setEmpid(id);
            e.setEmpName(name);
            e.setEmpSalary(salary);

            cout << "Employee Added" << endl;
            break;
        }

        case 2:
            e.calculateGrossSalary();
            break;

        case 3:{
            e.display();
            break;
        }

        case 4: {
            string name;
            double salary;

            cout << "Enter New Name: ";
            cin >> name;

            cout << "Enter New Salary: ";
            cin >> salary;

            e.setEmpName(name);
            e.setEmpSalary(salary);

            cout << "Employee Updated\n";
            break;
        }
        case 5:
            cout << "Exit";
            break;

        default:
            cout << "Invalid choice";
        }
    }

    return 0;
}
