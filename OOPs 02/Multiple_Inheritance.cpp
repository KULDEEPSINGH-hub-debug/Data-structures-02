// there multiple classes can be inherited to one class
// Multiple Base class and single Derived class
#include<iostream>
using namespace std;
class A {
public:  
    int a_ka_public;
protected:  
    int a_ka_protected;
private:    
    int a_ka_private;
public:
    // constructer should be always public
    A (){
        cout<<"A ka constructer call hua!"<<endl;
    }
};

class B{
public:  
    int b_ka_public;
protected:  
    int b_ka_protected;
private:    
    int b_ka_private;

public:
    B (){
        cout<<"B ka constructer call hua!"<<endl;
    }
};

class C : public A,public B{
public:
    int c_ka_public;

    C (){
        cout<<"C ka constructer call hua!"<<endl;
    }
};
int main(){
    C c; // object of C
    return 0;
}