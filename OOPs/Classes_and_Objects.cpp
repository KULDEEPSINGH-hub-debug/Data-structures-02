#include<iostream>
#include<string>
using namespace std;
class Player{
    public:
    int score;
    string name;
    private:
    int health;
};
class Calculater{
    public:
    int a;
    int b;

    void add(){
        cout<<"Addition : "<<a+b<<endl;
    }

    void substract(){
        cout<<"substraction is : "<<a-b<<endl;
    }
};
int main(){
    Player a;
    a.score = 46;
    a.name = "Virat";
    // health is private so we can't access directly

    Player b;
    b.score = 78;
    b.name = "Rohit";

    cout<<a.name<<" : "<<a.score<<endl;
    cout<<b.name<<" : "<<b.score<<endl;

    // creating object of Calculater
    Calculater calci;
    calci.a = 23;
    calci.b = 21;

    calci.add();
    calci.substract();
    return 0;
}