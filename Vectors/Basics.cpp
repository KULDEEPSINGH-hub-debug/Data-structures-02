#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> V;   // no need to mention size , array of 0 size declare 
    // inserting / input do not use []
    V.push_back(9);
    V.push_back(3);   // when capacity is full then Capacity(not size) doubles -->> 2
    V.push_back(7);   // when capacity is full then capacity doubles -->> 4
    V.push_back(0);   // adding elements to vector 

    // Accessing elements 
    cout<<V[0]<<" ";
    cout<<V[1]<<" ";
    cout<<V[2]<<" ";
    cout<<V[3]<<" ";

    // updation of elements 
    V[1] = 1;
    cout<<endl<<endl;
    cout<<V[0]<<" ";
    cout<<V[1]<<" ";
    cout<<V[2]<<" ";
    cout<<V[3]<<" ";
}