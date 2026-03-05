//============================================================================
// Name        : 1.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;


class Box{
    private:
    int length;
    int width;
    int height;

   public:
   Box(){
    length = 0;
    width = 0;
    height =0;
    }

    // Parameterized Constructor
    Box(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

      void setDimensions(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    int volume() {
        return length * width * height;
    }
};

int main(){

    int len, wi,h;
    cout << "Enter length: " << endl;
    cin >> len;
    cout << "Enter Width: " << endl;
    cin >> wi;
    cout << "Enter height: " << endl;
    cin >> h;

    Box b1(len , wi,h);
    cout << "(Initializing Done by para constructor) Volume of box : " << b1.volume() << endl;

    b1.setDimensions(10,20,40);
    cout << "(Initializing Done by set dimenesion method) Volume of box : " << b1.volume() << endl;


}

// Why must initialization happen before assignment?
// here initialization happen when object is created. Assignment happens when object is already created.
// When is initialization preferred over assignment?
// we  prefer because in assignment first default constructor going to initialize (0,0,0) the assignment will reinitialize.
// In case of constructor its going to initialize immediately when object is created.

