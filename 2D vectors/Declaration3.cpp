#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m=3;
    int n=4;
    int k=5;
    vector<vector<int>> v(m,vector<int> (n,k)); // This is declaration with initialization because v is 2D vector 
     // having m vectors all of size n and all elements are 0 ,This acts as 2D Array of mXn and all elements are 5 (k)
     // v -->> {{5,5,5,5},{5,5,5,5},{5,5,5,5}}

     cout<<v[2][3];   // 5

     return 0;
}