#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;

struct Rectangle {
    int length;
    int bredth ;
};

//Function
void fun (struct Rectangle &r1){
    r1.length=20;
    cout<< "lenght"<< r1.length<<endl<<"breadth"<<r1.bredth<<endl;
    //now this will chage the actual parameters 
} 

int main(){
    struct Rectangle r1={10,5};
    fun(r1);
    //cout << r1.length <<endl;

    //the value got changed to 20 ---> CALL BY REFRENCE
    printf("lenght %d \nBreadth %d \n" ,r1.length,r1.bredth );
    return 0;
}