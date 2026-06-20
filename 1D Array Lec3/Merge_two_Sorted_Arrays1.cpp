#include<iostream>
#include<vector>
using namespace std;
vector<int> Merge(vector<int>& v1,vector<int>& v2){
    int n=v1.size();
    int m=v2.size();
    vector<int> res(m+n);
    int i=n-1;
    int j=m-1;
    int k=m+n-1;
    while(i>=0 && j>=0){
        if(v1[i]>v2[j]){
            res[k] = v1[i];
            i--;
        }
        else{
            res[k]=v2[j];
            j--;
        }
        k--;
    }
    if(i<0){
        while(j>=0){
        res[k]=v2[j];
        j--;
        k--;
        }
    }
    if(j<0){
        while(i>=0){
            res[k]=v1[i];
            i--;
            k--;
        }
    }
    return res;
}
int main(){
    vector<int> v1;
    int n1;
    cout<<"Enter no of Elements in vector 1 : ";
    cin>>n1;
    cout<<"Enter elements of vector 1 : ";
    for(int i=0;i<n1;i++){
        int x;
        cin>>x;
        v1.push_back(x);
    }

    vector<int> v2;
    int n2;
    cout<<"Enter no of Elements in vector 2 : ";
    cin>>n2;
    cout<<"Enter elements of vector 2 : ";
    for(int i=0;i<n2;i++){
        int x;
        cin>>x;
        v2.push_back(x);
    }

    vector<int> v = Merge(v1,v2);
    for(int i=0;i<n1+n2;i++){
        cout<<v[i]<<" ";
    }
}