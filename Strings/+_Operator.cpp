#include<iostream>
#include<string>
using namespace std;
int main(){
    // for adding two string we use '+' operator
    string s1 = "Kuldeep";
    string s2 = " Singh";
    cout<<s1<<endl;
    s1 = s1 + s2;  // s1 becomes "Kuldeep Singh";  it can also be written as s1+=s2;

    s2 = "Chintu" + s2 + " Rajpoot";
    cout<<s1<<endl;
    cout<<s2<<endl;

    return 0;  // we can also use append() for adding a string at the end of another string
}