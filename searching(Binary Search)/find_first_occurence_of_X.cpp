#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,2,3,3,3,3,3,4,4,5,8,9};
    int n = 13;
    int target;
    cout<<"Enter X : ";
    cin>>target;
    int lo=0;
    int hi=n-1;
    while(lo<=hi){
        int mid = lo+(hi-lo)/2;
        if(arr[mid]==target && arr[mid-1]!=target){ cout<<mid;
            break;
        }
        else if(arr[mid]<target) lo = mid+1;
        else if(arr[mid]>=target) hi = mid-1;
         
    } 

    return 0;
}