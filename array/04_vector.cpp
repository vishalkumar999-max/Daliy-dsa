#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    // inserting / input donot use []
    v.push_back(6);
    v.size();
    v.capacity(); // -- > get double at 
   // v[1]=10; --> throgh an error --> not shift the snd
    v.push_back(7);
    v.push_back(8);
    v.push_back(9);

    //v[0]-->through an error --> becouse it does not have 0th element

}