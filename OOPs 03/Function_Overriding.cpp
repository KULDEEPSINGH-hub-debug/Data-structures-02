#include<iostream>
using namespace std;
class A{
public:
    int a_ka_public;

    void show(){
        cout<<"mai A ko show hu!"<<endl;
    }
};

class B : public A{
public:
    int b_ka_public;
    void show(){
        cout<<"aham B Asmi!"<<endl;
    }
};
int main(){
    B b;
    b.show();
    A a;
    a.show();
    b.A::show(); // using scope resolution operator
    return 0;
}