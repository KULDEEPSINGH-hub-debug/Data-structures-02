#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={5,2,4,3,1};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    // sort the given vector using cyclic sort
    int i=0;
    while(i<v.size()){
        int correctIdx=v[i]-1;
        if(i==correctIdx) i++;
        else swap(v[i],v[correctIdx]);
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}