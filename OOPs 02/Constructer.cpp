#include<iostream>
using namespace std;
class Bike{
public:
    int tyresize;
    // Constructer defalt
    Bike (){
        cout<<"Constructer call hua !"<<endl;
    }
};
int main(){
    // cout<<"Namaste Kuldeep !"<<endl;
    Bike tvs;  // Object creation // Constructer ko call jayegi
    Bike Hero; // Constructer ko call jayegi
    Bike RoyalEnfield; // Constructer ko call jayegi
    return 0;
}