#include<iostream>
using namespace std;
class Vehichle{
public:
    int tyresize;
    int enginesize;
    // string companyName;
    virtual void Show(){
        cout<<"Vehichle ka show!"<<endl;
    }
};
class Bike : public Vehichle{
public:
    int handlesize;

    void Show(){ // above we have done virtual , here no need 
        cout<<"Bike ka Show!"<<endl;
    }
};
class C : public Bike{
public:
    int c_ka_data;
    void Show(){    // above we have done virtual , here no need 
        cout<<"C ka Show!"<<endl;
    }
};
int main(){
    // C c;
    // c.Vehichle::Show();
    // using pointers
    Vehichle *a = new C;
    a->Show();

    Bike *b;
    C Object;

    b = &Object;
    b->Show();
    cout<<sizeof(Object)<<endl;  // 4 int + 1 virtual function in C (virtual we have wrtten in Vehichle )
    return 0;                    // 4*4 + Vptr = 16+4 = 20
}

//  What is Runtime Binding and Virtual Functions ?
/*  */