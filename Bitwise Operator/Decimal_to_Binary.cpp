#include<iostream>
#include<string>
using namespace std;
string Decimal_to_Binary1(int n){
    string str = "";
    while(n!=0){
        if(n % 2==0){
            // even add 0
            str = '0' + str;
        }
        else{
            // odd add 1
            str = '1' + str;
        }
        n = (n>>1);  // n = n/2;
    }
    return str;
}
string Decimal_to_Binary2(int n){
    string str = "";
    while(n!=0){
        str = to_string(n%2) + str;
        n = (n>>1);
    }
    return str;
}
int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;
    cout<<n<<" in binary is : "<<Decimal_to_Binary1(n)<<endl;
    cout<<n<<" in binary is : "<<Decimal_to_Binary2(n);
    return 0;
}