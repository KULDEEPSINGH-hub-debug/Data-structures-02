#include<iostream>
using namespace std;
int TotalWays(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    return TotalWays(n-1)+TotalWays(n-2);
}
int main(){
    int n;
    cout<<"Enter no of stairs : ";
    cin>>n;
    cout<<"Total no of ways to climb stairs are : "<<TotalWays(n);
}