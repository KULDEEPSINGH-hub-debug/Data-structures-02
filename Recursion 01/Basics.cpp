#include<iostream>
using namespace std;
void fun(){
    cout<<"Hello Friends!"<<endl;    
    fun();
}
int main(){
    fun();            // infinite times
}