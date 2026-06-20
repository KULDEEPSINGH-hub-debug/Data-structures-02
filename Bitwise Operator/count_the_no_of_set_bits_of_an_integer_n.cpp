#include<iostream>
#include<string>
using namespace std;
int countsetbits(int n){
    int x=0;
    while(n!=0){
        n &= n-1;  // n = n&(n-1);
        x++;
    }
    return x;
}   // this is called Brian Kernighan Algorithm
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<__builtin_popcount(n)<<endl;  //  it counts set bits of n
    cout<<countsetbits(n);
    return 0;
}