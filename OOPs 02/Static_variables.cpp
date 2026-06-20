#include<iostream>
using namespace std;
void print(){
    int b = 10;
    cout<<b<<endl;
    b++;
}

void Print(){
    static int a = 10; // Declares only one time on first call
    cout<<a<<endl;
    a++;
}
int main(){
    print();
    print();
    print();
    cout<<endl<<endl;
    Print();
    Print();
    Print();
    return 0;
}