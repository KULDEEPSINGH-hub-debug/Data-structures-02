/* Given a person want to go from (1,1) to (m,n) he can move only in right or dounward direction return no
   of ways and ways */
#include<iostream>
#include<string>
using namespace std;
int mazepath(int m,int n){
    if(m<0 || n<0) return 0;
    if(m==0 && n==0) return 1;
    int rightways=mazepath(m,n-1);
    int downways=mazepath(m-1,n);
    return rightways+downways;
}
void printpath(string s,int m,int n){
    if(m<0 || n<0) return;
    if(m==0 && n==0){
        cout<<s<<endl;
        return;
    }
    printpath(s+'R',m,n-1);
    printpath(s+'D',m-1,n);
    return;
}
int main(){
    int m;
    cout<<"Enter length of grid : ";
    cin>>m;
    int n;
    cout<<"Enter width of grid : ";
    cin>>n;
    cout<<"No of ways are for going from (1,1) to ("<<m<<","<<n<<") are : "<<mazepath(m-1,n-1)<<endl;
    printpath("",m-1,n-1);
    return 0;
}