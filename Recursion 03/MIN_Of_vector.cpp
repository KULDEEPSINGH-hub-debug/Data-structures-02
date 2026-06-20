#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findmin(vector<int>& v,int idx){
    if(idx==v.size()) return INT_MAX;
    return min(v[idx],findmin(v,idx+1));
}
int main(){
    vector<int> v={56,23,76,45,24,1,4};
    // find minimum of given vector without using loops
    cout<<findmin(v,0);
    return 0;
}