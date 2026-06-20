#include<iostream>
using namespace std;
class A{
public:  // can be accessed , can be Inherited
    int a_ka_public;
protected:  // can't be accessed , can be inherited
    int a_ka_protected;
private:    //  can't be accessed , can't be inherited
    int a_ka_private;
};

class B : protected A{
// a_ka_public and a_ka_protected are Inherited as protected
public:
    int b_ka_public;
};

class C : public B{
    // b_ka_public as public , a_ka_public and a_ka_protected as protected
public:
    int c_ka_public;
};
int main(){
    C c; // c ka object
    c.b_ka_public = 10;
    c.c_ka_public = 20;
    // c.a_ka_public = 30; can't be accessed

    return 0;
}