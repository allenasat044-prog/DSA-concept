#include <iostream>
using namespace std;
//Swap function logic
// Using & 
void swap (int &x , int &y){
    int temp;
    temp=x;
    x=y;
    y=temp;
}
int main (){
    int num1=10, num2=15;
    cout<<"FirstNumber"<<num1<<endl;
    cout<<"SeconNumber"<<num2<<endl;
    return 0;

}

