#include<iostream>
using namespace std;
int main(){
    int arr[]={1,3,2,4,5,7,6,8,9,0,4,5,3,9};
    int x = sizeof(arr)/sizeof(arr[0]); // because sizeof() returns no of bytes
    cout<<x;

    return 0;
}