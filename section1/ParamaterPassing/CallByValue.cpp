//If formal parameters are change then actual parameters will not changed 
#include <iostream>
using namespace std ; 
// formal parameter
int add (int a, int b) {
    a++;
    cout<<a;
    return 0;
}
//actual parameter will use in main function
int main(){
    
    int n1=10,n2=20,sum;
   
    cout<<endl<<n1;

    return 0; 

}