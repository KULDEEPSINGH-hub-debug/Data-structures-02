#include<iostream>
using namespace std;
int fact(int n){
    if(n<=1) return 1;
    return n*fact(n-1);
}
void permutation(string s2,string s1,int n,int k){
    if(s1==""){
        cout<<s2;
    }
    int i;
    int f=fact(n-1);
    if(k%f==0) i=k/f-1;  
    else i=k/f;
    int nextk=k%f;
    if(nextk==0) nextk=f;
    permutation(s2+s1[i],s1.substr(0,i)+s1.substr(i+1),n-1,nextk);
}
int main(){
    int n,k;
    cout<<"Enter no of Elements : ";
    cin>>n;
    cout<<"Enter which permutation you want : ";
    cin>>k;
    string s="";
    for(int i=1;i<=n;i++){
        s+=to_string(i);
    }
    permutation("",s,n,k);
    return 0;
}