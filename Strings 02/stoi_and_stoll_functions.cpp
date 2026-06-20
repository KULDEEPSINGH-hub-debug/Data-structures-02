// stoi is used for string to integer(stoi) conversion
// stoll is used for string to long long(stoll) conversion
#include<iostream>
#include<string>
using namespace std;
int main(){
    // number string
    string str = "123456";
    int x = stoi(str);
    cout<<x+1<<endl;    // 123457

    // long number string int ki aukat se bahar
    string s = "12345677897";
    // int y = stoi(s);  can't be stored in int 
    long long y = stoll(s);
    cout<<y+1;   // 12345677898

}