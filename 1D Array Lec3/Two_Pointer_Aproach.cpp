// Sort the Array of 0's and 1's without using sort function
#include<iostream>
#include<vector>
using namespace std;
  void sort01(vector<int>& v){    // passing vector by reference
    // Two pointer aproach  ,Here we declaring two variables
    int i=0;
    int j=v.size()-1;
    while(i<j){
        if(v[j]==1) j--;
        if(v[i]==0) i++;
        // if(i>j) break;    // ye condition lgani padegi
        else if(v[j]==0 && v[i]==1){ // we can use else if Here without if(i>j) break;
            v[i]=0;
            v[j]=1;
            j--;
            i++;
        }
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
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    sort01(v);     
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}