#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    getline(cin,str);
    // sort function sorts the string in ASCII value order 
    sort(str.begin(),str.end());
    cout<<str;  
    return 0;
}