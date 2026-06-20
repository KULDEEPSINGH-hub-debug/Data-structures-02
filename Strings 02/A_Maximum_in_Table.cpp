#include<iostream>
#include<vector>
using namespace std;
int result(int i,int j){
    if(i==1 || j==1) return 1;
    return result(i-1,j)+result(i,j-1);
}
using namespace std;
int main(){
    int n;
    cin>>n;
    cout<<result(n,n);
    return 0;
}