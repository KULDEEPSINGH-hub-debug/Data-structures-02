// print all primes less than n
#include<iostream>
#include<vector>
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
    cout<<"Enter n upto which you want to print primes : ";
    cin>>n;
    vector<bool> BooleanArr(n+1,1);
    BooleanArr[0]=0;
    BooleanArr[1]=0;
    for(int i=2;i<=sqrt(n);i++){
        if(BooleanArr[i]==1 && Isprime(i)){
            int j=i+i;
            while(j<=n){
                BooleanArr[j]=0;
                j += i;
            }
        }
    }
    for(int i=0;i<=n;i++){
        if(BooleanArr[i]==1) cout<<i<<" ";
    }
    return 0;
}