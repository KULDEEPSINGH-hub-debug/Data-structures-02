#include<iostream>
using namespace std;
int main(){
    int n = 9;
    int m = 6;
    cout<<(n & m)<<endl;   // 0
    cout<<(n | m)<<endl;   // 15
    cout<<(n ^ m)<<endl;   // 15
    cout<<(~n)<<endl;      // -10 = -(n+1)
    cout<<(n<<3)<<endl;    // n*2^3 = 72
    cout<<(n>>2)<<endl;    // n/(2^2) = 2
    return 0;
}