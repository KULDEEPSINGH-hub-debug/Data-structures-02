#include<iostream>
#include<string>
#include<vector>
using namespace std;
void substrings(vector<string>& v,string s1,string s2,int idx){
    if(idx==s2.size()){
        v.push_back(s1);
        return;
    }
    char ch=s2[idx];
    substrings(v,s1+ch,s2,idx+1);
    substrings(v,s1,s2,idx+1);
}
int main(){
    string s="ABC";
    vector<string> v;
    substrings(v,"",s,0);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    return 0;
}