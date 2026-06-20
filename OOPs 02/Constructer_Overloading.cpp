#include<iostream>
using namespace std;
class Bike{
public:
    int tyresize;
    int enginesize;

    // multiple Constructers with same name but with different parameters called constructer overloading
    Bike (int TS,int ES) : tyresize(TS),enginesize(ES) {}
    Bike (int TS) : tyresize(TS) , enginesize(120) {}
    Bike () : tyresize(15) , enginesize(150) {}
};
int main(){
    Bike tvs;  // thired constructer is called
    Bike Hero(16); //second constructer is called
    Bike Bajaj(14,120);  // first constructer is called

    cout<<Hero.enginesize<<endl;
    cout<<Bajaj.tyresize<<endl;
    cout<<tvs.enginesize<<endl;

    return 0;
}