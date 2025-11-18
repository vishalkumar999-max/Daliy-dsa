// find the gcd of number 

#include<iostream>
using namespace std;

void gcd(int a,int b){
    int hcf = 1;
    // for(int i=1;i<=min(a,b);i++){
    //     if(a%i==0 && b%i==0){
    //         hcf = i;
    //     }
    // }

    // for optimuse 

    for(int i=min(a,b);i>=1;i--){
        
    }
    return hcf;
}

int main(){
    int a , b;
    cin>>a>>b;
    cout<<gcd(a,b);
}