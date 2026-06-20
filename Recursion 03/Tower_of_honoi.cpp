#include<iostream>
using namespace std;
void TOI(int n,char s,char h,char d){
    if(n==0) return;
    TOI(n-1,s,d,h);
    cout<<s<<"-->"<<d<<endl;
    TOI(n-1,h,s,d);
}
int main(){
    int n;
    cout<<"Enter no of disks : ";
    cin>>n;
    TOI(n,'A','B','C');
    return 0;
}