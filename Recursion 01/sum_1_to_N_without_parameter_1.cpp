#include<iostream>
using namespace std;
int sum1toN(int n){
    if(n==0) return 0;
    return n+sum1toN(n-1);
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    // sum from 1 to n without parameter
    cout<<sum1toN(n);
    return 0;
}