#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    // reversing the half string
    int l = str.size();  // l is the length of string
    reverse(str.begin(),str.begin()+l/2);
    cout<<str;

    return 0;
}