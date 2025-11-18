#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    v.push_back(6);
    v.push_back(45);
    v.push_back(23);
    v.push_back(634;
    v.push_back(23);
    v.push_back(3);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    v.pop_back(); // --> size change but capacity not change
}