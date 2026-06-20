#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    getline(cin,str);
    int NOT = 0;
    int n = str.length();
    for(int i=0;i<n;i++){
        if(n==1) break;
        if(n==2) {
            NOT = 1;
            break;
        }
        if(i==0){
            if(str[i]!=str[i+1]) NOT++;
        }
        else if(i==str.length()-1){
            if(str[i]!=str[i-1]) NOT++;
        }
        else{
            if(str[i]!=str[i+1] && str[i]!=str[i-1]) NOT++;
        }
    }
    cout<<NOT;
    return 0;
}