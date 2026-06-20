#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v1;
    int n;
    cout<<"Enter the no of elements in Array : ";
    cin>>n;

    cout<<"Enter elements of Array : ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v1.push_back(x);
    }

    vector<int> v2;
    for(int i=0;i<n;i++){         // index of v1 + index of v2 = size - 1 -->> i + j = size - 1
        // v2[v1.size()-1-i] = v1[i];  v2 vector hai isliye push_back karenge
        v2.push_back(v1[n-1-i]);
    }

    for(int i=0;i<n;i++){
        cout<<v1[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<v2[i]<<" ";
    }
    cout<<endl;
}