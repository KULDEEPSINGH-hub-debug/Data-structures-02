#include<iostream>
using namespace std;
int power(int a,int b){
    if(b==0) return 1;
    // a^b = a^(b/2)*a^(b/2)
    int ans=power(a,b/2);
    if(b%2==0) return ans*ans;
    else return ans*ans*a;
    
}
int main(){
    int a;
    cout<<"Enter a : ";
    cin>>a;
    int b;
    cout<<"Enter b : ";
    cin>>b;
    cout<<a<<" raised to power "<<b<<" is :"<<power(a,b);
    return 0;
}