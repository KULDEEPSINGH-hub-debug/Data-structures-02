#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m=3;
    int n=4;
    vector<vector<int>> v(m,vector<int> (n)); // This declaration with initialization because v is 2D vector 
     // having m vectors all of size n and all elements are 0 , this acts as 2D array of size mXn
     // v -->> {{0,0,0,0},{0,0,0,0},{0,0,0,0}}

     cout<<v[2][3];   // 0

     return 0;
}