#include<iostream>
#include<string>
using namespace std;
int maxpoweroftwolessthan_n1(int n){
    int x;
    while(n!=0){
        x = n;
        n &= (n-1);
    }
    return x;
} // we here also using Brian Kernighan Algorithm

int maxpoweroftwolessthan_n2(int n){
    // we have int n 32 bits then max shifting will be of 16 bits
    n |= (n>>1);  // first two bits are set
    n |= (n>>2);  // first 4 bits are set
    n |= (n>>4);  // first 8 bits are set
    n |= (n>>8);   // first 16 bits are set
    n |= (n>>16);   // first 32 bits are set

    return (n+1)/2;
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<"Max power of 2 less than n : "<<maxpoweroftwolessthan_n1(n)<<endl;
    cout<<"Max power of 2 less than n : "<<maxpoweroftwolessthan_n2(n);
    return 0;
}