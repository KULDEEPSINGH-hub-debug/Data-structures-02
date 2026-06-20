#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str = "Kuldeep singh";
    // for accessing substring (continuous) of a string we use str.substr(idx,len)
    cout<<str.substr(2)<<endl;  // it print from 2nd index to last -->> ldeep singh
    cout<<str.substr(8,5);  // it print substring from 8th index 5 length -->> singh
    return 0;
}