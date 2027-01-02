
#include <iostream>
#include <stdio.h>

using namespace std;

//STRUCTRE
class Rect {
    public:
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
    //object creation
    Rect r;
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
// IN CLASS EVERYTHING IS BY-DEFAULT IS PRIVATE , WHERE AS IN STRUCTURE IT IS PUBLIC

