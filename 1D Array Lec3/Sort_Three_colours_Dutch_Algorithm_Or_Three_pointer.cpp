#include<iostream>
#include<vector>
using namespace std;
void sort012(vector<int>& v){
    int lo=0;
    int mid=0;
    int hi=v.size()-1;
    while(mid<hi){
        if(v[mid]==2){
            int temp=v[mid];
            v[mid]=v[hi];
            v[hi]=temp;
            hi--;
        }
        if(v[mid]==0){
            int temp=v[lo];
            v[lo]=v[mid];
            v[mid]=temp;
            lo++;
            mid++;
        }
        if(v[mid]==1) mid++;
    }
    return;
}
int main(){
    vector<int> v = {1,0,2,0,0,2,1};
    sort012(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}