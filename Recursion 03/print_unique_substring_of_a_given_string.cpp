#include<iostream>
#include<string>
#include<vector>
using namespace std;
void uniqsubstrings(string s1,string s2,vector<string>& v,int idx,bool flag){
    if(idx==s2.size()){
        v.push_back(s1);
        return;
    }
    char ch=s2[idx];
    char dh=s2[idx+1];
    if(ch==dh){
        uniqsubstrings(s1+ch,s2,v,idx+1,true);
        uniqsubstrings(s1,s2,v,idx+1,false);
    }
    else if(flag==false){
        uniqsubstrings(s1,s2,v,idx+1,true);
    }
    else if(flag==true){
        uniqsubstrings(s1+ch,s2,v,idx+1,true);
        uniqsubstrings(s1,s2,v,idx+1,true);
    }
}
int main(){
    string s="aab";
    vector<string> v;
    uniqsubstrings("",s,v,0,true);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    return 0;
}