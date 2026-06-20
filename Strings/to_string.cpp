#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    // for converting any integer to string we use to_string(n)
    int x = 1234567;
    string s = to_string(x);
    cout<<s;  // 1234567
    return 0;
}