#include<iostream>
using namespace std;
int main(){
    int a = 5; // Static memory allocation because it allocates during compilation

    int *x;
    x = new int(5); // Dynamic memory allocation from heap memory because it allcates during runtime

    cout<<a<<" "<<*x;

    return 0;
}