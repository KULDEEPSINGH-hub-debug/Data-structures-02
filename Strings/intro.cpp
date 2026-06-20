#include<iostream>
using namespace std;
int main(){
    // Strings are Character Arrays 
    char str[] = {'A','B','C','D','E','F','G','H','I'};
    char str1[] = "ABCDEFGHI";
    cout<<str1<<endl;
    for(int i=0;str[i]!='\0';i++){
        cout<<str[i];
    }
    
}