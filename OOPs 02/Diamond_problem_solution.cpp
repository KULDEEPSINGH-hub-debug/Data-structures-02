/*  When 2 instances of base class are present in derived class 
    B derives A , C derives A and D derives from B+C then D has 2 instances 
    of A          */

#include<iostream>
using namespace std;
class A{
public:
    int a_ka_public;
};

class B : virtual public A{
public:
    int b_ka_public;
};

class C : virtual public A{
public:
    int c_ka_public;
};

class D : public B,public C{
public:
    int d_ka_public;
    // 1 instance of A by using virtual
    void Show(){
        cout<<a_ka_public<<endl;
    }
};
int main(){
    D d;
    d.a_ka_public = 10;
    d.Show();

    return 0;
}
// So we have to use virtual for making 1 instance of A in D