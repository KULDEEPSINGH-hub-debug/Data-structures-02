#include<iostream>
#include<string>
using namespace std;
int flipallbits(int n){
    int x=n;
    n |= (n>>1);  // first two bits are set
    n |= (n>>2);  // first 4 bits are set
    n |= (n>>4);  // first 8 bits are set
    n |= (n>>8);   // first 16 bits are set
    n |= (n>>16);   // first 32 bits are set
    return (x ^ n);
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<"flipped no is : "<<flipallbits(n);
    return 0;
}