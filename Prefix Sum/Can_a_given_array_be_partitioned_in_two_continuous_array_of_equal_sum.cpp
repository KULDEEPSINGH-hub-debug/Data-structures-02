#include<iostream>
using namespace std;
int main(){
    int arr[]={3,1,2,2,4,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    // change to prefix sum array
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }
    // can we partition
    bool flag=false;
    for(int i=0;i<n-1;i++){
        if(2*arr[i]==arr[n-1]){
            flag=true;
            break;
        }
    }
    if(flag) cout<<"we can partition the given array.";
    else cout<<"we can not partition the given array.";
    return 0;

}