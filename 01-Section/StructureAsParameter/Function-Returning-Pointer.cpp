#include <iostream>
#include <stdio.h>
#include <stdlib.h>

using namespace std;

// Structure declaration
struct Rectangle {
    int L;  // Length
    int B;  // Breadth
};
// Function returning a pointer to a Rectangle structure
struct Rectangle *fun()
{
    // Declaring a structure pointer
    struct Rectangle *R1;
    // Dynamically allocating memory for Rectangle in heap
    R1 = new Rectangle;
    // Assigning values using the arrow (->) operator
    R1->L = 6;
    R1->B = 10;
    // Returning the address of the allocated structure
    return R1;
}

int main() {
    // Calling fun() and storing the returned address in ptr
    struct Rectangle *ptr = fun();
    // Accessing structure members using the arrow (->) operator
    cout << "Length" << ptr->L << endl << "Breadth" << ptr->B << endl;
    // Releasing dynamically allocated memory
    delete ptr;
    return 0;
}