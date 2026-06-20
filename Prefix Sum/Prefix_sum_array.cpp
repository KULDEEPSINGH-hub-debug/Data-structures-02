#include<iostream>
using namespace std;
int main(){
    int arr[]={2,3,1,4,5,8,6,7,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    // changing the given to prefix sum array
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }
    // display the prefix sum array 
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}