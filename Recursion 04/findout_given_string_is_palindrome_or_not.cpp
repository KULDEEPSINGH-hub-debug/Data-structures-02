#include<iostream>
#include<string>
using namespace std;
bool check(string s,int i1,int i2){
    if(i1>=i2) return true;
    if(s[i1]==s[i2]) return check(s,i1+1,i2-1);
    return false;
}
int main(){
    string s="moma";
    cout<<s<<" is palindrome : "<<check(s,0,s.size()-1);
    return 0;
}