// Pure virtual functions are those which are declared in Base class but there their defination is in 
// derived class and all virtual functions should be in derived class
#include<iostream>
using namespace std;
class Vehichle{
public:
    int a_ka_public;
    int a_data;
    void Show(){
        cout<<"Vehichle ka show!";  // there can be normal functions in abstract class
    }
    virtual void calculatemileage() = 0;  // pure virtual function and it should be in every derived class of Vehichle
    virtual void Refuel() = 0;            // pure virtual function 
};
class Bike : public Vehichle{
public:
    int handlesize;
    // We have to override the purevirtual function
    void calculatemileage(){
        cout<<"Mileage calculated!"<<endl;
    }

    void Refuel(){
        cout<<"Refueled!"<<endl;
    }
    // Every Pure virtual function should be overrided in derived class
};
int main(){
    Bike BMW;
    BMW.Show();
}

// Pure Abstract class is a class in which there is only pure virtual functions