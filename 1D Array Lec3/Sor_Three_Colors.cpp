// sort the array of 0's 1's and 2's
#include<iostream>
#include<vector>
using namespace std;
void sort012(vector<int>& v){
    int n=v.size();
    int noz=0;
    int noo=0;
    int notw=0;
    for(int i=0;i<n;i++){
        if(v[i]==0) noz++;
        else if(v[i]==1) noo++;
        else notw++;
    }
    // filling
    for(int i=0;i<n;i++){
        if(i<noz) v[i]=0;
        else if(i<(noz+noo)) v[i]=1;
        else v[i]=2;
    }
}
int main(){
    vector<int> v ={1,0,2,0,0,1,2};
    sort012(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}