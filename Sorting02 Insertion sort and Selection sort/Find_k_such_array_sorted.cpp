#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter no of elements of array : ";
    cin>>n;
    int a[n];
    cout<<"Enter elements of array : ";
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int p=INT_MIN;
    int q=INT_MAX;
    for(int i=1;i<n;i++){
        if(a[i]>a[i-1]){
            int k = (a[i]+a[i-1])/2;
            if(k<q) q = k;
        }
        else if(a[i]==a[i-1]) continue;
        else{
            float k = (a[i]+a[i-1])/2.0;
            if(k>(int)k) k = (int)k+1;
            if(k>p) p=k;
        }
        
    }
    if(q>=p){
        cout<<"Values of k : ";
        for(int i=p;i<=q;i++){
            cout<<i<<" ";
        }
    }
    else cout<<"No value of k exist!";
}