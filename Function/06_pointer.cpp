#include<iostream>
using namespace std;

int main(){
    // int x=4;
    // int y=9;
    // int* p1=&x;
    // int* p2=&y;
    //  cout<<*p1+*p2;

    int x,y;
    int* p1=&x;
    int* p2=&y;
    cin>>*p1>>*p2;
    cout<<*p1+*p2;
    cout<<x+y;
}