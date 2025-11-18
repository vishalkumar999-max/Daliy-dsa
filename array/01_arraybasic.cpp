// calculate the sum of all the element in the given array
#include<iostream>
#include<climits>
using namespace std;

// linear search
void find(int arr[],int n,int target){
    // it like checkmark 
    bool flag = false;// false --> element is not present 
    for(int i=0;i<n-1;i++){
        if(arr[i]==target){
            flag = true;
        } 
    }
    if(flag == true) cout<<"element found";
    else cout<<"element is not found";
}

void maxelement(int arr[],int n){
    int max = arr[0]; // max = INT_MIN --> climit
    for(int i=1;i<=n-1;i++){
        if(max<arr[i]) max = arr[i];
    }
    cout<<max;
}

void secondlargest(int arr[],int n){
     int  max = INT_MIN ;
    for(int i=1;i<=n-1;i++){
        if(max<arr[i]) max = arr[i];
    }
    int smax = INT_MIN;
    for(int i=1;i<=n-1;i++){
        if(smax<arr[i] && arr[i]!=max) smax = arr[i];
    }
    cout<<max;
    cout<<smax;
}

int main(){
    int arr[] = {3,4,5,6,7,8,5,0};
    int n = sizeof(arr)/sizeof(arr[0]);
    int sum =0;
    for(int i=0;i<n-1;i++){
         sum = sum+arr[i];
    }
    cout<<sum;
}