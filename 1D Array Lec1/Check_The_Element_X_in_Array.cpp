#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"Enter the number you want to search in arr : ";
    cin>>x;
    bool flag = false;

    for(int i=0;i<n;i++){
        if(arr[i]==x) flag=true;
    }

    if(flag==true) cout<<x<<" is present in arr.";
    else cout<<x<<" is not present in arr.";
}