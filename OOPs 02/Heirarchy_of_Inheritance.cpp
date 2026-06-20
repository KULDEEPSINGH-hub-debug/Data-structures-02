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

class B : public A{  // Inherited members of A is public for B but security will not decrease
    /*Here a_ka_public and a_ka_protected are inherited but a_ka_public will remain 
      public for B and a_ka_protected will remain protected for B because security will
      not decrease                  */
public:
    int b_ka_public;
};

class C : protected A{ // Inherited members of A is public for B but security will not decrease
    /*Here a_ka_public and a_ka_protected are inherited but a_ka_public will become
      protected for B and a_ka_protected will remain protected for B because security will
      not decrease      */
    // Here security increased

public:
    int c_ka_public;
};

class D : private A{ // all Inherited members from A will private for D
public:
    int d_ka_public;
};
int main(){
    B b; // Object of B
    // we can accees b.b_ka_public and b.a_ka_public
    C c;
    //  we can access only c.c_ka_public 
    return 0;
}

// Security can be lower to Higher but not Higher to lower
// For Functions Hierarchy is same 