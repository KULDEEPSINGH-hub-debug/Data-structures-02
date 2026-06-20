#include<iostream>
#include<vector>
using namespace std;
void subarrays(vector<vector<int>>& u,vector<int> w,vector<int>& v,int idx){
    if(idx==v.size()){
        u.push_back(w);
        return;
    }
    subarrays(u,w,v,idx+1);
    if(w.size()==0 || w[w.size()-1]==v[idx-1]){ w.push_back(v[idx]);
    subarrays(u,w,v,idx+1);}
}
int main(){
    vector<int> v={1,2,3};
    vector<vector<int>> u;
    vector<int> w;
    subarrays(u,w,v,0);
    for(int i=0;i<u.size();i++){
        for(int j=0;j<u[i].size();j++){
            cout<<u[i][j]<<" ";
        }
        cout<<endl;
    }
}