#include<iostream>
#include<string>
using namespace std;
class Vehichle{
public:
    int tyresize;
    int enginesize;
    string companyName;

    virtual void Show(){
        cout<<"Vehichle ka show!"<<endl;
    }
};

class Bike : public Vehichle{
public:
    int handlesize;

    virtual void Show(){
        cout<<"Bike ka Show!"<<endl;
    }
};
int main(){
    // compile-time PoV -> Vehichle type ka hai
    // Runtime POV -> Bike ka address hai
    // Without virtual, compile time binding happens for functions so a is of vehichle type so function of a is called 
    // With virtual,Runtime binding happens so a is for Bike  
    Vehichle *a;
    Bike bmw;
    a = &bmw;  // a is Vehichle type pointer but it is storing address of Bike type object
    a->Show();  // in virtual a is for Bike 
    return 0;
}