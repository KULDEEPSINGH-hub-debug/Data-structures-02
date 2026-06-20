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

class B : protected A {
public:
    int b_ka_public;

    B (){
        cout<<"B ka constructer call hua!"<<endl;
    }
};

class C : public B {
public:
    int c_ka_public;

    C (){
        cout<<"C ka constructer call hua!"<<endl;
    }
};
int main(){
    B b; // First constructer of A and then constructer of B will be called
    C c; // first constructer of A then B and then C will be called
    
    return 0;
}