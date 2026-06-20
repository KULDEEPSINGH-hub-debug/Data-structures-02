#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // (no of passes)max = no of zeros
    int noz=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0) noz++;
    }
    for(int i=0;i<noz;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]==0) swap(arr[j],arr[j+1]);
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}