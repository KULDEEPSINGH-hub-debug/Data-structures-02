#include<iostream>
#include<cmath>
using namespace std;
int grammer(int n,int k,int s){
    if(n==1) return s;
    if(s==0){
        if(k>(pow(2,n-1))/2) grammer(n-1,k-(pow(2,n-1))/2,1);
        else grammer(n-1,k,0);
    }
    else{
        if(k>(pow(2,n-1))/2) grammer(n-1,k-(pow(2,n-1))/2,0);
        else grammer(n-1,k,1);
    }
}
int main(){
    int n,k;
    cout<<"Enter no of rows : ";
    cin>>n;
    cout<<"Enter index no : ";
    cin>>k;
    cout<<grammer(n,k,0);

}