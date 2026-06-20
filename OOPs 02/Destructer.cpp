#include<iostream>
using namespace std;
class Bike{
public:
    int tyresize;
    int enginesize;
    // Constructer defalt
    // we can give defalt value to the constructer parameters
    Bike (int tyresize,int enginesize = 200){
        this->enginesize = enginesize;
        this->tyresize = tyresize;
        cout<<"Constructer call hua !"<<endl;
    }

    // Destructer is Very similar to constructer
    ~Bike (){  // ~tilde
        cout<<"Destructer call hua!"<<endl;
    }
};
int main(){
    // cout<<"Namaste Kuldeep !"<<endl;
    Bike tvs(12,100);  // Object creation // Constructer ko call jayegi
    Bike Hero(13,130); // Constructer ko call jayegi
    Bike RoyalEnfield(15); // Constructer ko call jayegi

    bool flag = true;
    if(flag){
        Bike bmw(18,170);
        cout<<bmw.tyresize<<" "<<bmw.enginesize<<endl; 
    }
    cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
    cout<<Hero.tyresize<<" "<<Hero.enginesize<<endl;
    cout<<RoyalEnfield.tyresize<<" ";
    cout<<RoyalEnfield.enginesize<<endl;
    return 0;
}