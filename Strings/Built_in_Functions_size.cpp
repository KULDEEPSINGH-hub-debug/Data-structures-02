#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    getline(cin,str);
    // To get size/length of string we str.size() / str.length()
    int len = str.length();  // we can use str.size() also
    cout<<"size of string is : "<<str.size()<<endl;
    
    for(int i=0;i<len;i++){
        cout<<str[i];
    }

}