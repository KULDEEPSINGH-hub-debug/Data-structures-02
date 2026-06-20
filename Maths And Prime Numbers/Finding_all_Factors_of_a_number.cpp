#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"Enter num whose factors you want to find : ";
    cin>>n;
    // for(int i=1;i<=n;i++){
    //     if(n%i==0) cout<<i<<" ";
    // }                             // Here I have to make n operations so TC is O(n) can we optimise it - yes

    // factors before sqrt(n)
    for(int i=1;i<sqrt(n);i++){  // i<=sqrt(n) then in case of perfect square sqrt(n) prints two times
        if(n%i==0) cout<<i<<" ";
    }  // if i is the factor of n then n/i should also be the factor of n
    
    // factors after sqrt(n);
    for(int i=sqrt(n);i>=1;i--){
        if(n%i==0) cout<<n/i<<" ";
    }
    return 0;
}
// So Here Time Complexity is O(sqrt(n))