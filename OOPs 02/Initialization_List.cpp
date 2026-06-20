#include<iostream>
using namespace std;
class Bike{
public:
    int tyresize;
    int enginesize;
    // Constructer defalt
    // we can give defalt value to the constructer parameters
    Bike (int TS,int ES = 200) : tyresize(TS) , enginesize(ES){

    }  // Initializatin List
};
int main(){
    // cout<<"Namaste Kuldeep !"<<endl;
    Bike tvs(12,100);  // Object creation // Constructer ko call jayegi
    Bike RoyalEnfield(15); // Constructer ko call jayegi

    cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
    cout<<RoyalEnfield.tyresize<<" "<<RoyalEnfield.enginesize<<endl;
    return 0;
}