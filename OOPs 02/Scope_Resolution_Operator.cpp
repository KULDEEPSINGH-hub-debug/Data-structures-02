#include<iostream>
using namespace std;
int b = 12;
int main(){
    int b = 13;
    cout<<b<<endl;  // main wala b
    cout<<::b<<endl; // Bahar wala b
    return 0;
}