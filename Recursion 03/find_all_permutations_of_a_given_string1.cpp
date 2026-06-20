#include<iostream>
#include<string>
#include<vector>
using namespace std;
void permutations(string s1,string s2,vector<string>& v){
    if(s2==""){
        v.push_back(s1);
        return;
    }
    for(int i=0;i<s2.size();i++){
        char ch=s2[i];
        permutations(s1+ch,s2.substr(0,i)+s2.substr(i+1),v);
    }
}
int main(){
    string s="ABC";
    vector<string> v;
    permutations("",s,v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    return 0;
}