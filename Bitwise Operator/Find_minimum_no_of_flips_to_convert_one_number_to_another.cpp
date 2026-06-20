// take bitwise XOR of given two numbers then count setbits is the minimum no of flips think if you don't get it
// setbits we count by Brian Kernighan Algorithm or by __builtin_popcount()
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the no which we want to convert : ";
    cin>>n;
    int m;
    cout<<"Enter the no in which we want to convert : ";
    cin>>m;
    cout<<"Minimum no of bit flips for convrting "<<n<<" into "<<m<<" are : "<<__builtin_popcount(n^m);
    return 0;
} 