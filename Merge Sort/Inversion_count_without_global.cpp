// if a[i]>a[j] && i<j then it forms an inversion
#include<iostream>
#include<vector>
using namespace std;
int countInversion(vector<int>& a,vector<int>& b){
    int i=0,j=0;
    int count=0;
    while(i<a.size() && j<b.size()){
        if(a[i]>b[j]){
            count+=(a.size()-i);
            j++;
        }
        else i++;
    }
    return count;
}
void mergesortedarrays(vector<int>& a,vector<int>& b,vector<int>& c){
    int i=0,j=0,k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]<=b[j]) c[k++]=a[i++];
        else c[k++]=b[j++];
    }
    if(i==a.size()){
        while(j<b.size()) c[k++]=b[j++];
    }
    else if(j==b.size()){
        while(i<a.size()) c[k++]=a[i++];
    }
    return;
}
int mergesort(vector<int>& v){
    if(v.size()==1) return 0;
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
    int p = mergesort(a);
    int q = mergesort(b);
    int r = countInversion(a,b);
    mergesortedarrays(a,b,v);
    a.clear();
    b.clear();
    return p+q+r;
}
int main(){
    int arr[]={9,6,7,5,3,2,1,4,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    int m = mergesort(v);
    cout<<"Total inversions are : "<<m;
    return 0;
}