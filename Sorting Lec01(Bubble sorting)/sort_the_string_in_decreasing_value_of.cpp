#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    cin>>str;
    // first sort in decreasing order and then remove less than 'X' elements
    // bubble sorting
    for(int i=0;i<str.size()-1;i++){
        for(int j=0;j<str.size()-1-i;j++){
            if(str[j]<str[j+1]) swap(str[j],str[j+1]);
        }
    }
    // remove elements less than 'X';
    for(int i=str.size()-1;i>=0;i--){
        if(str[i]<'X') str.pop_back();
        else break;
    }
    cout<<str;

    return 0;
}