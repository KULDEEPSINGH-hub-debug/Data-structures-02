#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int findmax(vector<int>& v,int idx){
    if(idx==v.size()) return INT_MIN;
    return max(v[idx],findmax(v,idx+1));
}
int main(){
    vector<int> v={45,23,98,56,123,87,53};
    cout<<findmax(v,0);
    return 0;
}