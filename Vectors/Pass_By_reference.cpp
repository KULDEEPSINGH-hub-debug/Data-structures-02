#include<iostream>
#include<vector>
using namespace std;
void change(vector<int>& a){   // This is pass by reference a points to v
    a[0] = 100;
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
    change(v);                 
    for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";         // 100 3 7 0
    }
    cout<<endl;
    return 0;
}