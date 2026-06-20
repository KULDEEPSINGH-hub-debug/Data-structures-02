#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {7,1,2,5,8,4,9,3,6};
    int k = 3;
    int n=sizeof(arr)/sizeof(arr[0]);
    // calculate sum of first k elements 
    int prevsum=0;
    for(int i=0;i<k;i++){
        prevsum += arr[i];
    }
    // Sliding Window
    int maxsum=prevsum;
    int maxidx=0;
    int i=1;
    int j=k;
    while(j<n){
        prevsum += arr[j] - arr[i-1];
        if(prevsum>maxsum){
            maxsum = prevsum;
            maxidx=i;
        }
        i++;
        j++;
    }
    cout<<"Maximum sum of subarray is : "<<maxsum<<" with starting idx equal to : "<<maxidx;
    return 0;
    // TC is O(k+(n-k)) = O(n);
}