#include<iostream>
#include<string>
using namespace std;
int main(){
    string str = "01011011";  // sumission(str[i]*2^x)  and x = n-i-1
    int n = str.size();
    int sum=0;
    for(int i=0;i<n;i++){
        if(str[i]=='1') sum += (1<<(n-i-1));   // 2^x = (1<<x)
    }
    cout<<sum;

    return 0;
}