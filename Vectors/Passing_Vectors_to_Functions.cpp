#include<iostream>
#include<vector>
using namespace std;
void change(vector<int> a){        // It creates a copy of passed vector which is similar to passed vector
    a[0] = 100;
    for(int i=0;i<a.size();i++){
        cout<<a.at(i)<<" ";        //  100 3 7 0
    }
    cout<<endl;
}
int main(){
    vector<int> v;  
    v.push_back(9);
    v.push_back(3);   
    v.push_back(7);   
    v.push_back(0);

    for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";          // 9 3 7 0
    }
    cout<<endl;
    change(v);                 // Vector is passed by value not by reference
    for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";         // // 9 3 7 0
    }
    cout<<endl;
    return 0;
}