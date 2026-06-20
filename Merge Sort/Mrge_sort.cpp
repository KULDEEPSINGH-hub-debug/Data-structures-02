#include<iostream>
#include<vector>
using namespace std;
void mergetosortedarrays(vector<int>& a,vector<int>& b,vector<int>& v){
    int i=0,j=0,k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]) v[k++]=a[i++];
        else v[k++]=b[j++];
    }
    if(i==a.size()) while(j<b.size()) v[k++]=b[j++];
    else if(j==b.size()) while(i<a.size()) v[k++]=a[i++];
    return;  
}
void mergesort(vector<int>& v){
    if(v.size()==1) return;
    int n=v.size();
    int n1=n/2;
    int n2=n-n1;
    vector<int> a(n1);
    vector<int> b(n2);
    for(int i=0;i<n1;i++){
        a[i]=v[i];
    }
    for(int i=0;i<n2;i++){
        b[i]=v[i+n1];
    }
    mergesort(a);
    mergesort(b);
    mergetosortedarrays(a,b,v);
}
int main(){
    int arr[] = {6,7,5,3,2,1,4,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    mergesort(v);
    cout<<"Sorted array is : ";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}