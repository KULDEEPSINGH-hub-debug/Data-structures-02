#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
    // Previous Greatest element Array
    int n;
    n = height.size();
    vector<int> v1(n); 
    int max = height[0];
    v1[0]=-1;
    for(int i=1;i<n;i++){
        v1[i]=max;
        if(max<height[i]) max=height[i];
    }

    // Next Greatest element Array
    vector<int> v2(n);
    max=height[n-1];
    v2[n-1]=-1;
    for(int i=n-2;i>=0;i--){
        v2[i]=max;
        if(max<height[i]) max=height[i];
    }

    // Minimum Array
    vector<int> v3(n);
    for(int i=0;i<n;i++){
        if(v1[i]<v2[i]) v3[i]=v1[i];
        else v3[i]=v2[i];
    }

    int water = 0;
    for(int i=0;i<n;i++){
        if(height[i]<v3[i]){
            water+=(v3[i]-height[i]);
        }
    }

    cout<<water;

}