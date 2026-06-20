#include<iostream>
using namespace std;
class Bike{
public:
    static int no0fBikes; // This Belong to the class , static member

    int tyresize;
    int enginesize;
    // Constructer defalt
    // we can give defalt value to the constructer parameters
    Bike (int tyresize,int enginesize = 200){
        this->enginesize = enginesize;
        this->tyresize = tyresize;
        // cout<<"Constructer call hua !"<<endl;
    }

    static void increaseno0fBikes(){  // Static Function belongs to class
        no0fBikes++;
    }
};
int Bike::no0fBikes = 10;   // This belong to class
int main(){
    // Object Creation
    Bike bajaj(18,180);
    Bike RoyalEnfield(20);
    cout<<bajaj.no0fBikes<<endl;
    Bike::increaseno0fBikes(); // no0fBikes = 11;
    bajaj.increaseno0fBikes(); // no0fBikes = 12;
    RoyalEnfield.increaseno0fBikes();  // no0fBikes = 13;
    cout<<RoyalEnfield.no0fBikes<<endl;
    return 0;
}
// Static function will access only static members
// Static members are same for all objects and belongs to class
// with class name and scope resolution operator(::) we can call the static members and static function
