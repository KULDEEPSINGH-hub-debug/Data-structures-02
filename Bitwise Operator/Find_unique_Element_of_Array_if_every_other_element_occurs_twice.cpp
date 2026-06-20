#include<iostream>
using namespace std;
int main(){
    int arr[] = {2,1,3,2,1,5,5,6,3,6,9};
    // if I take XOR of all of them then unique element is returned because A^0=A ,A^A=0 and A^B=C then A^C=B
    int n = sizeof(arr)/sizeof(arr[0]);
    int res = 0;
    for(int i=0;i<n;i++){
        res ^= arr[i];  // res = res^arr[i];
    }
    cout<<res;
    return 0;
}