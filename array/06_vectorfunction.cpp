#include<iostream>
#include<vector>
using namespace std;

void change(vector<int> a){
a[0] = 110;
}

int main(){
     vector<int> v;
    v.push_back(6);
    v.push_back(45);
    v.push_back(23);
    v.push_back(634);
    v.push_back(23);
    v.push_back(3);
    change(v);
}