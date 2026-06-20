// if array may have negative elements then we use extra array called visited array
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
    vector<int> visited_vec(n,0);
    int x = 0;
    for(int i=0;i<n;i++){
        int min=INT_MAX;
        int mindex=-1;
        for(int j=0;j<n;j++){
            if(visited_vec[j]==0){
                if(arr[j]<min){ mindex=j;
                min = arr[j];
                } 
        }
    }
    arr[mindex]=x;
    visited_vec[mindex]=1;
    x++;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}