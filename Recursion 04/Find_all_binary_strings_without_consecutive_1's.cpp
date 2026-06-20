#include<iostream>
#include<string>
#include<vector>
using namespace std;
void binarystrings(string s,int n,vector<string>& v){
    if(s.size()==n){
        v.push_back(s);
        return;
    }
    binarystrings(s+'0',n,v);
    if(s=="" || s[s.size()-1]=='0') binarystrings(s+'1',n,v);
}
int main(){
    int n;
    cout<<"Enter length of string : ";
    cin>>n;
    vector<string> v;
    binarystrings("",n,v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    return 0;
}