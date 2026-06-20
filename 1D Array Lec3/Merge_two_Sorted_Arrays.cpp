#include<iostream>
#include<vector>
using namespace std;
vector<int> Merge(vector<int>& v1,vector<int>& v2){
    int n=v1.size();
    int m=v2.size();
    vector<int> res(m+n);
    int i=0;
    int j=0;
    int k=0;
    while(i<n && j<m){
        if(v1[i]<v2[j]){
            res[k]=v1[i];
            i++;
        }
        else // v2[j]<=v1[i]
        {
            res[k]=v2[j];
            j++;
        }
        k++;
    }
    if(i==n){
        while(j<m){
            res[k]=v2[j];
            j++;
            k++;
        }
    }
    if(j==m){
        while(i<n){
            res[k]=v1[i];
            i++;
            k++;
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