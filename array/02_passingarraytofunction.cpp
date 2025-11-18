#include<iostream>
using namespace std;

void display(int a[]){//int* a
    for(int i=0;i<4;i++){
        cout<<a[i];
    }
    cout<<endl;
    return;
}

void change(int b[]){
    b[0]=100;
}

int main(){
    int arr[5] = {3,4,5,6,78};
    //
    //
    display(arr);// passing by reference of whole address
    change(arr);//arr --> pointn to first element
    display(arr);

}