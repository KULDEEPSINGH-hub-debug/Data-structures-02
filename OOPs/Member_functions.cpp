#include<iostream>
using namespace std;
class Player{
public:
    int score;  // Data members 
    char name;
private:
    int health;
public:
    void sethealth(){     // member Function  -->> setter
        cout<<"Enter health : ";
        cin>>health;
    }

    void gethealth(){   // member Function   -->> getter
        cout<<"Health is : "<<health<<endl;
    }
};
int main(){
    Player Virat;
    Virat.score = 153;
    Virat.name = 'V';
    // Virat.health = 80;  health is private 
    cout<<Virat.score<<endl;
    cout<<Virat.name<<endl;
    Virat.sethealth();
    Virat.gethealth();

    return 0;
}