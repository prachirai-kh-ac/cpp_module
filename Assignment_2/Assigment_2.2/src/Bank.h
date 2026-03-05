/*
 * Bank.h
 *
 *  Created on: 27-Feb-2026
 *      Author: hp
 */

#ifndef BANK_H_
#define BANK_H_
#include<string>
using namespace std;
class Bank {

	int accNo;
	string name;
	double balance;

public:

//------------getter

	int getaccNo();
	string getName();
	double getBalance();

//----------setter

   void setaccNo(int n);
   void setgetName(string s);
   void setBalance(double b);

   void deposit(double balance);
   void withdraw(double balance);
   void display();



};
//public:
//	Bank();
//	virtual ~Bank();
//};

#endif /* BANK_H_ */
