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

    void Show(){
        cout<<"Bike ka Show!"<<endl;
    }
};
int main(){
    // compile-time PoV -> Vehichle type ka hai
    // Runtime POV -> Bike ka address hai
    // Without virtual, compile time binding happens for functions so a is of vehichle type so function of a is called 
    // With virtual,Runtime binding happens so a is for Bike 
    Vehichle *b = new Vehichle;
    b->Show();
    Vehichle *a = new Bike;
    a->Show(); // a is pointer to object
    return 0;
}