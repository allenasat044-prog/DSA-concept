
// MODULAR PROGRAMMING WITH STRUCTURE
#include <iostream>
#include <stdio.h>

using namespace std;

//STRUCTRE
struct Rect {
    int length;
    int breadth;
};
//Initialization 
void initialize (struct Rect *r,int l,int b){
    r->length=l;
    r->breadth=b;
};

//Function for Area And perimeter
int area (struct Rect r){
    int z=r.length*r.breadth;
    return z;

};
int perimeter(struct Rect r){
   int p;
   p=2*(r.length +r.breadth);
   return p;

};

int main (){
    // take values from Structure
    Rect r={0,0};
    int l,b;

   //get the user input
    printf("Enter the length and breadth \n");
    cin >>l>>b;
     initialize(&r,l,b);

    // calculate the area 
    int a=area(r);
    // calculating perimeter
    int p=perimeter(r);
    //print the area
    printf("Area =%d\nperimeter=%d\n",a,p);
    return 0;
};