#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"Enter string s : ";
    getline(cin,s);
    string t;
    cout<<"Enter string t : ";
    getline(cin,t);
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    if(s.size()!=t.size()) cout<<false;

    else{ 
    //     for(int i=0;i<s.size();i++){
    //     if(s[i]!=t[i]) flag = false;
    //      }
    // we can compare two strings directly
    if(s==t) cout<<true;
    }
    return 0;
}