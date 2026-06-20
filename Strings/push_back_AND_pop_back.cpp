#include<iostream>
#include<string>
using namespace std;
int main(){
    string str = "abc";
    cout<<str<<endl;
    // for adding character at the end of string we use str.push_back()
    // for removing element from end of the string we use str.pop_back()
    str.push_back('d');
    str.push_back('e');
    str.push_back('f');
    str.push_back('G');
    cout<<str<<endl;

    string s = "Raghav";
    s.pop_back(); // last character 'v' will be removed 
    cout<<s<<endl; // Ragha

    return 0;
}