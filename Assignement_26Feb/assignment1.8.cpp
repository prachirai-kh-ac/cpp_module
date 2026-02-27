
#include <iostream>
using namespace std;
int absolute(int n);
int clamp(int val, int lo, int hi);

int main() {
	int val ,lo,hi;
	     cout << "Enter value: ";
	     cin >> val;

	     cout << "Enter lower limit: ";
	     cin >> lo;

	    cout << "Enter upper limit: ";
	     cin >> hi;

	    cout << val << "\t" << lo << "\t" << hi << "\t" << absolute(val) << "\t" << clamp(val, lo, hi) << "\n";
	return 0;
}

int absolute(int n){
	return (n <0)?-n:n;
}

int clamp(int val, int lo, int hi){
	return (val < lo)? lo : (val > hi) ? hi : val;
}
