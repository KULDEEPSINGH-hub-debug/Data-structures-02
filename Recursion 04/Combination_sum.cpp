#include<iostream>
#include<vector>
using namespace std;
void combinaton(vector<int> v,vector<vector<int>>& u,vector<int> w,int tgt,int idx){
    if(tgt==0){
        u.push_back(w);
        return;
    }
    if(tgt<0){
        return;
    }
    for(int i=idx;i<v.size();i++){
        w.push_back(v[i]);
        combinaton(v,u,w,tgt-v[i],i);
        w.pop_back();

    }
}
int main(){
    vector<int> v={2,3,5};
    int target=8;
    vector<vector<int>> u;
    vector<int> w;
    combinaton(v,u,w,target,0);
    for(int i=0;i<u.size();i++){
        for(int j=0;j<u[i].size();j++){
            cout<<u[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}