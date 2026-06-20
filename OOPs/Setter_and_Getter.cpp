#include<iostream>
#include<string>
using namespace std;
class Player{
    public:
    int score;
    string name;
    private:
    int health;

    public:
    void sethealth(int health){    // setter 
        this->health = health;
    }
    int gethealth(){              // Getter
        return health;
    }
};
int main(){
    Player a;
    a.name = "Kuldeep";
    a.score = 112;
    a.sethealth(90);

    cout<<a.name<<endl;
    cout<<a.score<<endl;
    cout<<a.gethealth()<<endl;
    return 0;
}