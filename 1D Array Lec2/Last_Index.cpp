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
    v.push_back(9);   
    v.push_back(0);

    int x = 9;
    int idx = -1;
    // forward loop
    // for(int i=0;i<v.size();i++){
    //     if(v[i]==x)  idx = i;
    // }

    // backward loop
    for(int i=v.size()-1;i>=0;i--){
        if(v[i]==x){
            idx = i;
            break;              // less time complexity
        }
    }
    cout<<idx;
    return 0;
}