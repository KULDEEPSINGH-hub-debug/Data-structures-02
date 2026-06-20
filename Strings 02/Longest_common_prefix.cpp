#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<string> v = {"flower","flow","flowline"};  // longest common prefix is "fl"
    string lcp = v[0];
    for(int i=1;i<v.size();i++){
        int j=0;
        for(;j<min(v[i].size(),lcp.size());j++){
            if(lcp[j]!=v[i][j]) break;
        }
        lcp = v[i].substr(0,j);
        if(lcp=="") break;
    }
    cout<<lcp;
}