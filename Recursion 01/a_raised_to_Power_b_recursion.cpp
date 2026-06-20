#include<iostream>
using namespace std;
int araisedtob(int a,int b){
    if(b==0) return 1;
    return a*araisedtob(a,b-1);
}
int main(){
    int a;
    cout<<"Enter a : ";
    cin>>a;
    int b;
    cout<<"Enter b : ";
    cin>>b;
    // sum from 1 to n without parameter
    cout<<a<<" raised to power "<<b<<" is : "<<araisedtob(a,b);
    return 0;
}