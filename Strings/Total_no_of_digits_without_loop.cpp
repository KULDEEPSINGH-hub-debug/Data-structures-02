#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    int x;
    cout<<"Enter the number : ";
    cin>>x;

    string s = to_string(x);
    cout<<"no of digits in "<<x<<" are : "<<s.length();
    return 0;
}