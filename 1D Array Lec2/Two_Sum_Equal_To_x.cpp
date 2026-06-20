#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;
    cout<<"Enter the number target : ";
    cin>>x;

    vector<int> v;
    int n;
    cout<<"Enter the size of Array : ";
    cin>>n;
    cout<<"Enter the elements of Array : ";

    for(int i=0;i<n;i++){
        int y;
        cin>>y;
        v.push_back(y);
    }
    // displaying array
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    // Doubletes
    cout<<"Pair of indices : ";
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(v[i]+v[j]==x){
                cout<<"("<<i<<","<<j<<") ";
            }
        }
    }
    return 0;
    
}