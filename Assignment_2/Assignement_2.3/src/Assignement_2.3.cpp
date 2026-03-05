//============================================================================
// Name        : 3.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class Booth
{
private:
	int totalVehicles;
	double totalRevenue;
public:


	void setTotalRevenue(double totalRevenue) {
		this->totalRevenue = totalRevenue;
	}

	void setTotalVehicles(int totalVehicles) {
		this->totalVehicles = totalVehicles;
	}

	//----------------------------------------------------------
	void reset() {
		totalVehicles = 0;
		totalRevenue = 0.0;
     }
	void vehiclePayingToll(int vehicleType, double tollAmount) {
	        totalVehicles++;
	        totalRevenue += tollAmount;
	    }
	int getTotalVehicles() const {
			return totalVehicles;
		}
	double getTotalRevenue() {
			return totalRevenue;
	}

};

int main (){
	    Booth b;
	    int choice =0;

	    const double car_toll = 180;
	    const double truck_toll = 250;
	    const double bus_toll = 350;

	    while(choice != 7)
	        {
	        	   cout << "1. Add Standard Car and Collect Toll" << endl;
	        	   cout << "2. Add Truck and Collect Toll" << endl;
	        	   cout << "3. Add Bus and Collect Toll" << endl;
	        	   cout << "4. Display Total Vehicles Passed"<< endl;
	        	   cout << "5. Display Total Revenue Collected" << endl;
	        	   cout << "6. Reset Booth Statistics"<< endl;
	        	   cout << "7. Exit"<< endl;
	        	   cout << "Enter your choice: " << endl;
	        	   cin >> choice;


	        	   //---------switch --------------
	        	   switch(choice)
	        	       	   {

	        	       	   case 1:
	        	                  b.vehiclePayingToll(1, car_toll);
	        	                  cout << "Successfully added car and collected toll" << endl;
	        	                  break;


	        	       	   case 2:
	        	       		   b.vehiclePayingToll(2, truck_toll);
	        	       		   cout << "Successfully added truck and collected toll" <<endl;
	        	       		   break;


	        	       	   case 3: b.vehiclePayingToll(3, bus_toll);
	        	       	           cout << "Successfully added bus and collected toll"<< endl;
	        	       	       	   break;

	        	              case 4:
	        	                  cout << "Total Vehicles Passed: " << b.getTotalVehicles() << endl;
	        	                  break;

	        	              case 5:
	        	                  cout << "Total Revenue Collected: " << b.getTotalRevenue()<< endl;
	        	                  break;

	        	              case 6:
	        	                  b.reset();
	        	                  break;

	        	              case 7:
	        	                  cout << "Exit";
	        	                  break;

	        	              default:
	        	                  cout << "Invalid choice";

	        	       	   }


	        	   //---------------------switch end-------------------------------
	        }




		return 0;

}
