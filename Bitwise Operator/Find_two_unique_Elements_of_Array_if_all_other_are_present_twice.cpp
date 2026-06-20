#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,1,3,2,5,5,3,4,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    int res = 0;
    // if I do XOR of all the elements then I will get XOR of two unique elements 
    for(int i=0;i<n;i++){
        res ^= arr[i]; 
    }
    // res = XOR of two unique
    // find position of first setbit from end of res
    int pos = 0;
    int x = res;
    while((x & 1) != 1){
        x = (x>>1);
        pos++;
    }
    // Apply loop on array again do XOR the elements which pos position has setbit
    int a = 0;
    for(int i=0;i<n;i++){
        int y = arr[i];
        if(((y>>pos) & 1) == 1) a ^= arr[i];
    }
    // I have found first unique element
    // res = a^b -->> b = a^res
    int b = a^res;
    cout<<"unique elements are : "<<a<<" and "<<b;
    return 0;
}