#include <iostream>
using namespace std;
// int n is for size , and the []in here is pointer not array
void fun(int A [ ],int n){
    for (int i=0;i<n;i++){
        cout<<A[i]<<endl;
        A[0]=200; //
    };

};
int main(){
    //Array creation
    // [] is here is for array 
    int A[ ]={2,3,4,5,6};
    // Array size Creation
    int n =5;
    fun (A,n);
    for (int x:A)
    cout<<x<<endl;
 
    return 0;
}