#include<iostream>
using namespace std;

int main(){
    int arr[] = {4,5,6,7};
    int* ptr = arr; // giving address
    cout<<ptr<<endl;
    cout<<ptr[0];
   
    for(int i=0;i<=4;i++){
        cout<<ptr[i]<<" ";//*ptr-->ptr++ , i[ptr] ,i[arr]
    }
    *ptr = 8;// ptr[0]=8;
    ptr++;// ptr --> pointed to next element
    *ptr =9;
    ptr--;// ptr --> back to first element
}