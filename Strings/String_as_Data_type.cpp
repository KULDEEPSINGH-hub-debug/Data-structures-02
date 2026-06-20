#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cin>>str;  // It can take input strings without spaces
    cout<<str<<endl;
    // for taking input strings containing spaces we use getline(cin,str);
    string str1;
    getline(cin,str1);
    cout<<str1[9]<<endl;
    cout<<str1;

    return 0;
}