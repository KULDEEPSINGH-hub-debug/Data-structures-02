#include<iostream>
using namespace std;
int findGCD(int a,int b){
    if(a==0) return b;
    return findGCD(b%a,a);
}
int main(){
    int a,b;
    cout<<"Enter a and b : ";
    cin>>a>>b;
    cout<<findGCD(a,b);
    return 0;
}