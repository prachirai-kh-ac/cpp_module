/*
 * Bank.cpp
 *
 *  Created on: 27-Feb-2026
 *      Author: hp
 */

#include <iostream>
using namespace std;

#include "Bank.h"
#include<String>

//-----------------getter methods-----

int Bank :: getaccNo(){
    return accNo;
}
string Bank :: getName(){
    return name;
}

double Bank :: getBalance(){
    return balance;
}

//-----------setter method ------------
    void Bank :: setaccNo(int n){
    	accNo =n;
    }
   void Bank :: setgetName(string s){
	   name = s;
   }
   void Bank :: setBalance(double b){
	   balance = b;
   }

   //-------------------- depoiste method--------
   void Bank :: deposit(double amount) {
          if (amount > 0) {
              balance += amount;
              cout << "Amount deposited\n";
          } else {
              cout << "Invalid deposit amount\n";
          }
      }

   //--------------withdraw method ------------

   void Bank ::  withdraw(double amount) {
           if (amount > 0 && amount <= balance) {
               balance -= amount;
               cout << "Withdraw successful \n";
           } else {
               cout << "invalid amount\n";
           }
       }

   void Bank :: display(){
	   cout << "Account Number: " << accNo << endl;
	   cout << "Account Holder Name: " << name << endl;
	   cout << "Balance: " << balance << endl;
   }
