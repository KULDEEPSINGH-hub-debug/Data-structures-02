#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m=3;
    
    vector< vector<int> > v(m);  // Here m is initial size of 2D vector v -->> m rows can be assigned

    vector<int> v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);

    vector<int> v2;
    v2.push_back(4);
    v2.push_back(5);

    vector<int> v3;
    v3.push_back(6);
    v3.push_back(7);
    v3.push_back(8);
    v3.push_back(9);


    v[0] = v1;
    v[1] = v2;
    v[2] = v3;

    cout<<v[1][1]<<endl;  // 5
    cout<<v[2][2];        // 8

}