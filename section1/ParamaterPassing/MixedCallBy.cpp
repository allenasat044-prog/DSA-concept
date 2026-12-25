#include <iostream>
using namespace std;
//Swap function logic
// Using & and *
void swap (int *x , int &y){
    int temp;
    temp=*x;
    *x=y;
    y=temp;
}
int main (){
    int num1=10, num2=15;
    cout<<"FirstNumber"<<num1<<endl;
    cout<<"SeconNumber"<<num2<<endl;
    return 0;

}

//Note we can use different types of parametes for different arguments 
// So there will be a mix of these 3 categories 