#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;  // zero  size 
    v.push_back(9);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<endl;
    v.push_back(1);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<endl;
    // v[1] = 1;  won't work last me garbage value dega
    v.push_back(7);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<endl;
    v.push_back(10);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<endl<<endl;  // size 1 2 3 4 but capacity 1 2 4 4 

    // Accessing
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" ";

    return 0;
}

// In push_back if vector is full then it doubles the capacity