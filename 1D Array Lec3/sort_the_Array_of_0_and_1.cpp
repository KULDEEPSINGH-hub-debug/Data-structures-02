// Sort the Array of 0's and 1's without using sort function
#include<iostream>
#include<vector>
using namespace std;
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

    for(int i=0;i<n;i++){
        if(v[i]==0){
            for(int j=0;j<n;j++){
                if(v[j]==1){
                    int temp = v[i];
                    v[i] = v[j];
                    v[j] = temp;
                    break;
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }

}