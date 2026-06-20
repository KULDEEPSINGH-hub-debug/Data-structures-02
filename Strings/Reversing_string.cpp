#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    // for reversing entire string we use reverse(str.begin(),str.end())
    string str = "Kuldeep Singh";
    cout<<str<<endl;
    reverse(str.begin(),str.end());
    cout<<str<<endl;

    // if I have to reverse the string from index m to index n then I will use reverse(str.begin()+m,str.begin()+n+1)
    string s = "ABCDEF";
    reverse(s.begin()+1,s.begin()+4);  // for reversing 1st index to 3rd index element
    cout<<s;

    return 0;
}