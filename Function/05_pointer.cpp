// pointer --> store o
#include<iostream>
using namespace std;

int main(){
    // int x=4;
    // int* p = &x;

    // float x= 5.67;
    // float* p=&x;

    // bool x= true;
    // bool* p = &x;
    // cout<<&x<<p;

    int x = 10;
    int* p=&x;
    cout<<*p; // --> dereference  opertor

    int y =12;
    int* ptr = &y;
    cout<<y;
    *p = 9;
    cout<<y;
}