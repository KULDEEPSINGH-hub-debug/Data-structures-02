#include<iostream>
#include<cmath>
using namespace std;
bool Isprime(int n){
    if(n==1) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
int main(){
    int n;
    // check n is prime or not
    cout<<"Enter n : ";
    cin>>n;
    cout<<Isprime(n);
    return 0;
}