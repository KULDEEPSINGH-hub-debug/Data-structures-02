// when array have only non negative elements -->> we don't need extra array(space)
#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of Array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // we need to change this array from 0 to n-1;
    int x = 0;
    for(int i=0;i<n;i++){
        int min=INT_MAX;
        int mindex=-1;
        for(int j=0;j<n;j++){
            if(arr[j]>0){
                if(arr[j]<min){
                    min=arr[j];
                    mindex=j;
                }
            }
    }
    arr[mindex]=-x;
    x++;
    }
    for(int i=0;i<n;i++){
        arr[i]=-arr[i];
        cout<<arr[i]<<" ";
    }
    return 0;
}