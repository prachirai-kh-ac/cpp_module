//============================================================================
// Name        : 2.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

#include "Bank.h"
#include<String>

int main() {

	Bank b;
	int choice;
	int accNo;
	string name;
	double balance;
	double amount;
	 cout << "Enter Account Number: ";
	 cin >> accNo;

	 cout << "Enter Account Holder Name: ";
	 cin >> name;

	 cout << "Enter Initial Balance: ";
	 cin >> balance;

	 cout << "Enter Amount: ";
	 cin >> amount;

	 while(choice != 0){

		   cout << "1. Deposit Money\n";
		   cout << "2. Withdraw Money\n";
		   cout << "3. Display Account Details\n";
		   cout << "4. Exit\n";
		   cout << "Enter your choice: ";
		   cin >> choice;


		   switch(choice){
		   case 1: b.deposit(amount);
		   break;
		   case 2: b.withdraw(amount);
		   break;
		   case 3: b.display();
		   break;
		   case 4: cout << "Exiting program" << endl;
		   break;
           default:
		  		  cout << "Invalid choice" << endl;



		   }





	 }


	return 0;
}

