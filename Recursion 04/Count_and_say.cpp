#include<iostream>
using namespace std;
string RLE(string s){
    string y="";
    int count=1;
    for(int i=0;i<s.size();i++){
        if(s[i]==s[i+1]) count++;
        else{
            string x=to_string(count);
            y+=x+s[i];
            count=1;
        }
    }
    return y;
}
string CAS(int n){
    if(n==1) return "1";
    string s=RLE(CAS(n-1));
    return s;
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    string s = CAS(n);
    cout<<s;
}