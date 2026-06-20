#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;

    v.push_back(9);
    v.push_back(3);   
    v.push_back(7);   
    v.push_back(0);
    v.push_back(9);
    v.push_back(3);   
    v.push_back(7);   
    v.push_back(0);
    v.push_back(9);
    v.push_back(3);  
    
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";            // displaying elements 
    }
    cout<<endl;
    v.pop_back();    // last element will be removed ; size will reduce by 1 but remains same
    
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";            // displaying elements 
    }
    return 0;
}