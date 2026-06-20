#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main(){
    string str = "Do you   know my name ?";
    // cout<<"Enter the string : ";
    // getline(cin,str);
    // declaring stringstream
    stringstream ss(str);

    string temp;
    while(ss>>temp){  // ss se temp me input 
        cout<<temp<<endl;
    }
    // output is :
    // Do
    // you
    // know
    // my
    // name
    // ?
}