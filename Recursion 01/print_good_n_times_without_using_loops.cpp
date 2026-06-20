#include<iostream>
using namespace std;
void fun(int n){
    if(n==0) return;
    cout<<"Hello Friends!"<<endl;    
    fun(n-1);
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    fun(n);            // infinite times
    return 0;
}