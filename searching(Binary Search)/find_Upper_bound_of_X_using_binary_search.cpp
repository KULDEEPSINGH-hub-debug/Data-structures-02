#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,4,5,9,15,18,21,24};
    int n = 9;
    int x;
    cout<<"Enter X : ";
    cin>>x;
    int lo=0;
    int hi=n-1;
    while(lo<=hi){
        int mid = (lo+hi)/2;
        if(arr[mid]>x && arr[mid-1]<=x){ 
        cout<<arr[mid];
        break;}
        else if(arr[mid]>x) hi = mid-1;
        else if(arr[mid]<x) lo = mid+1;
        else if(arr[mid]==x){ 
        cout<<arr[mid+1];
        break;
        }
    } 

    return 0;
}