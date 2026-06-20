#include<iostream>
using namespace std;
void fun(int n){
    if(n==0) return;  // base case
    cout<<n<<endl;  // for n to 1
    fun(n-1);       // call
    // cout<<n<<endl;   // for 1 to n
    return;
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    fun(n);            
    return 0;
}