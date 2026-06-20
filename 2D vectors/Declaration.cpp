#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector< vector<int> > v;  // Here v is 2D vector -->> vector of vectors So I can push_back only int vectors in it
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

    // adding Vectors v1,v2,and v3 to v
    v.push_back(v1);
    v.push_back(v2);
    v.push_back(v3); // {{1,2,3},{4,5},{6,7,8,9}}
    // v.push_back(6);   not valid I can push_back only vectors

    cout<<v[1][1]<<endl;  // 5
    cout<<v[2][2];  // 8
}