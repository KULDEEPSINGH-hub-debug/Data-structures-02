#include<iostream>
#include<string>
#include<vector>
using namespace std;
void combofpara(string s,int right,int left,vector<string>& v){
    if(left==0){
        s.pop_back();
        v.push_back(s);
        return;
    }
    else if(right==0){
        while(left>0){
            s=s+')';
            left--;
        }
    }
    combofpara(s+'(',right-1,left,v);
    if(right<left) combofpara(s+')',right,left-1,v);
}
int main(){
    int n;
    cout<<"Enter pairs of paranthesis : ";
    cin>>n;
    vector<string> v;
    combofpara("",n,n,v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
}