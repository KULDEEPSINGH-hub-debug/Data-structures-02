#include<iostream>
#include<string>
using namespace std;
// class car{
// public:
//     int tyresize;
//     int enginesize;
//     int steeringsize;
//     int lights;
//     string companyName;
// };

// class Bike{
// public:
//     int tyresize;
//     int enginesize;
//     int Handlesize;
//     int lights;
//     string companyName;
// };

class Vehichle{    // Base class , Parent class
public:
    int tyresize;
    int enginesize;
    int lights;
    string companyName;

    Vehichle (){
        cout<<"Vehichle ka constructer call hua!"<<endl;
    }
    void ShowCompany(){
        cout<<companyName<<endl;
    }
};

class Car : public Vehichle{ // Car Inherits Vehichle
public:
    int steeringsize;
};

class Bike : public Vehichle{  // Derived class , Child class
public:
    int Handlesize;

    Bike (){
        cout<<"Bike ka Constructer call Hua!"<<endl;
    }
};
int main(){
    Bike Honda;
    Honda.Handlesize = 20;
    Honda.tyresize = 16;
    Honda.lights = 4;
    Honda.companyName = "HONDA";

    Honda.ShowCompany();
    cout<<Honda.tyresize<<endl;

    return 0;
}
// First Vehichle then Bike ka constructer call hoga

// Both Data members and member functions Inherits to child class