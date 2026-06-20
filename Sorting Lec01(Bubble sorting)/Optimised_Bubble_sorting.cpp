#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of vector : ";
    cin>>n;
    vector<int> v(n);
    cout<<"Enter the elements of vector : ";
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    // sorting
    for(int i=0;i<n-1;i++){
        // to prevent extra passes we checkes that the array has sorted or not
        bool flag = true;   // assumed that array is sorted;
        for(int j=0;j<n-i-1;j++){
            if(v[j]>v[j+1]){
                swap(v[j],v[j+1]);
                flag = false;
            }
        }
        if(flag==true) break;
        
    }
    // print the sorted vector
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    return 0;
}
