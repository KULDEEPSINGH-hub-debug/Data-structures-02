#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {1,-2,4,-7,5,-6};
    int n = v.size();
    // int n;
    // cout<<"Enter the size of vector : ";
    // cin>>n;
    // cout<<"Enter the elements of Vector : ";
    // for(int i=0;i<n;i++){
    //     int x;
    //     cin>>x;
    //     v.push_back(x);
    // }

    // two pointer 
    int i=0;
    int j=n-1;
    while(i<j){
        if(v[i]<0) i++;
        if(v[j]>0) j++;
        if(v[i]>0 && v[j]<0){
            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;
            j--;
            i++;
        }
    }

    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }

}