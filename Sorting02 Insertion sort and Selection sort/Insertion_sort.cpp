#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter no of elements of array : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // Insertion sort 
    for(int i=1;i<n;i++){
        // for(int j=i;j>=1;j--){
        //     if(arr[j]<arr[j-1]) swap(arr[j],arr[j-1]);
        //     else break;
        // }
        int j=i;
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
    // print array using for each loop
    for(int ele : arr){
        cout<<ele<<" ";
    }
}