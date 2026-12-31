/*
 Modular Programing is more better than monolithic
 we can use functions in it so it is eassy to make changes and find errors 
 it is little complex but it makes the work eassy afterwords 
 In the same above Programe we create 3 functions 
        take Input from the user 
        Calculatge the Area and Perimeter
        Display the Area
*/

// MODULAR PROGRAMMING WITH FUNCTIONS
#include <iostream>
#include <stdio.h>

using namespace std;

//Function for Area And perimeter
int area (int length, int breadth){
    int A;
    // Can do like this assign it 
    // then return it 
    // return A;

    A=length*breadth;
    return length*breadth;
};

int perimeter(int l, int b){
    /*
    int p;
    p=2*(l+b);
    return p;
    */
    return 2*(l+b);
};
int main (){
    // initialize 
    int length=0,breadth=0;

    //get the user input
    printf("Enter the length and breadth \n");
    cin >>length>>breadth;

    // calculate the area 
    int a=area(length,breadth);
    // calculating perimeter
    int p=perimeter(length,breadth);
    //print the area
    printf("Area = %d\n perimeter = %d\n",area,perimeter);
    return 0;
}
