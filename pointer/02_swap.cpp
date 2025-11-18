#include<iostream>
using namespace std;

// --> pass by referce by pointer
void swap(int* x,int* y){
    int temp = *x; // *x--> retrevy the value of x 
    *x = *y;
    *y = temp;
    return;
}


int main(){
    int a =4, b=5;
    // swap(&a,&b);
    int* x=&a;
    int* y=&b;
    swap(x,y);
    cout<<a<<" "<<b;
}