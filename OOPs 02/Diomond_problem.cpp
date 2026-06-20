/*  When 2 instances of base class are present in derived class 
    B derives A , C derives A and D derives from B+C then D has 2 instances 
    of A          */

#include<iostream>
using namespace std;
class A{
public:
    int a_ka_public;
};

class B : public A{
public:
    int b_ka_public;
};

class C : public A{
public:
    int c_ka_public;
};

class D : public B,public C{
public:
    int d_ka_public;

    void Show(){
        // cout<<a_ka_public; it is not correct which is it from B or C so it is ambiguous
        cout<<B::a_ka_public<<endl;
        cout<<C::a_ka_public<<endl;
    }
};
int main(){
    D d;
    d.B::a_ka_public = 10;
    d.C::a_ka_public = 20;
    d.Show();

    return 0;
}