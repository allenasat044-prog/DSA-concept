
// MODULAR PROGRAMMING WITH STRUCTURE
#include <iostream>
#include <stdio.h>

using namespace std;

//STRUCTRE
struct Rect {
    int length;
    int breadth;

    //Initialization 
void initialize (int l,int b){
    length=l;
    breadth=b;
};

//Function for Area And perimeter
int area (){
     int z=length*breadth;
     return z;
};
int perimeter(){
    int p= 2*(length+breadth);
    return p;
};

};

int main (){
    // take values from Structure
    Rect r={0,0};
    int l,b;
   //get the user input
    printf("Enter the length and breadth \n");
    cin >>l>>b;
    r.initialize(l,b);
    // calculate the area 
    int a=r.area();
    // calculating perimeter
    int p=r.perimeter();
    //print the area
    printf("Area = %d\n perimeter = %d\n",a,p);
    return 0;
};



/*
In OOP, we can keep both data members and member functions
together inside a class or structure.

Since the functions are inside the structure, we can directly
access and call them using the dot (.) operator.

For example:
r.initialize(l, b);
r.area();
r.perimeter();

If we are accessing the structure through a pointer, we use
the arrow (->) operator instead.

The main advantage is that we keep related data and functions
together, making the program more modular and organized.

*/
