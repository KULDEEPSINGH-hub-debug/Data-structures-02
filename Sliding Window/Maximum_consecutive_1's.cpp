// find maximum consecutive 1's if I can flip k zeros 
#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    vector<int> v = {0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1};
    int n = v.size();
    int i=0,j=0;
    int k=3;
    int maxones=INT_MIN;
    while(j<n){
        while(k==0 && v[j]==0){
            maxones = max(maxones,j-i);
            if(v[i]==0) k++;
            i++;
        }
        if(v[j]==0) k--;
        j++;
    }
    maxones = max(maxones,j-i);
    cout<<maxones;
}