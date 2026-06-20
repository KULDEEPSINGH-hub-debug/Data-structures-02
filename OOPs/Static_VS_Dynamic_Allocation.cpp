#include<iostream>
using namespace std;
class Player{
private:
    int health;
    int age;
    int score;
    bool alive;
public:
    int gethealth(){
        return health;
    }

    int getage(){
        return age;
    }

    int getscore(){
        return score;
    }

    bool isalive(){
        return alive;
    }

    void sethealth(int health){
        this->health = health;
    }

    void setage(int age){
        this->age = age;
    }

    void setscore(int score){
        this->score = score;
    }

    void Alive(bool alive){
        this->alive = alive;
    }
};
int addScore(Player a,Player b){
    return a.getscore()+b.getscore();
}
Player MaxScorePlayer(Player a,Player b){
    if(a.getscore()>b.getscore()) return a;
    else return b;
}
int main(){
    Player Kuldeep; // object creation , statically, compile time allocation
    Player Chintu;  // static allocation

    Player *urvi = new Player; // Dynamic Allcation ,Runtime , urvi is pointer to object
    Kuldeep.sethealth(90);
    Kuldeep.setage(18);
    Kuldeep.setscore(120);
    Kuldeep.Alive(true);

    Chintu.sethealth(92);
    Chintu.setage(19);
    Chintu.setscore(105);
    Chintu.Alive(true);

    (*urvi).sethealth(85);
    (*urvi).setage(23);
    urvi->setscore(78);  // we can use urvi->setscore instead of (*urvi).setscore
    urvi->Alive(true);

    cout<<urvi->getscore()<<endl;
    return 0;
}