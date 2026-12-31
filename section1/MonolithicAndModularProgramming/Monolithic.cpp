// Monolithic program means all inside the main function 
#include <iostream>
#include <stdio.h>

using namespace std;

int main (){
    // initialize 
    int length=0,breadth=0;

    //get the user input
    printf("Enter the length and breadth \n");
    cin >>length>>breadth;

    // calculate the area 
    int area =length *breadth;

    // calculating perimeter
    int peri=2*(length+breadth);
    
    //print the area
    printf("Area = %d\n perimeter = %d\n",area,peri);
    return 0;
}


