// Sort the Array of 0's and 1's without using sort function
#include<iostream>
#include<vector>
using namespace std;
void sort01(vector<int>& v){
    int noo=0;
    int noz=0;
    int n=v.size();
    for(int i=0;i<n;i++){
        if(v[i]==0) noz++;
        else noo++;
    }
    // Overwriting elements
    for(int i=0;i<n;i++){
        if(i<noz) v[i]=0;
        else v[i]=1;
    }
}
int main(){
    vector<int> v;
    int n;
    cout<<"Enter the size of vector : ";
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    sort01(v);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }

}