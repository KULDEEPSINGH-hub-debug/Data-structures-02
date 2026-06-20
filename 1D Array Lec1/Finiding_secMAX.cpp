#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int max = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>max)  max = arr[i];
    }
    int sec_max = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]!=max && arr[i]>sec_max)  sec_max = arr[i];
    }
    cout<<"Maximum no is : "<<max<<endl;
    cout<<"second Maximum no is : "<<sec_max;
    return 0;
}