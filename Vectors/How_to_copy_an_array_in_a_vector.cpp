#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={2,3,4,5,1,6,7,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    // copying the array to a vector
    vector<int> v(arr,arr+n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}