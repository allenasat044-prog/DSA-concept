#include <iostream>
using namespace std;
// giveing a pointer to whole function 
int *fun (int size){
    // Create a pointer 
    int *p;
    //Dynamically allocate the memory 
    p=new int[size];
    // loop for number 1 to 7 
    for (int i=0;i<7;i++){
        p[i]=i+1;

    };
    //returning the result 
    
    return(p)
;}
int main(){
   int *pointer ,Size=7;
   //pointer ---> function
   pointer= fun(Size);
   for (int i=0;i<Size;i++){
    cout<<pointer[i]<<endl;
   };
   return 0;
}