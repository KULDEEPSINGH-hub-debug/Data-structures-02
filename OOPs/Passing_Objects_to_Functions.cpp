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

    Kuldeep.sethealth(90);
    Kuldeep.setage(18);
    Kuldeep.setscore(120);
    Kuldeep.Alive(true);

    Chintu.sethealth(92);
    Chintu.setage(19);
    Chintu.setscore(105);
    Chintu.Alive(true);

    cout<<Kuldeep.isalive()<<endl;
    cout<<Kuldeep.getscore()<<endl;
    cout<<Chintu.gethealth()<<endl;
    cout<<Chintu.getage()<<endl;

    cout<<"Sum of scores of Kuldeep & Chintu is : "<<addScore(Kuldeep,Chintu)<<endl;
    Player Ankit = MaxScorePlayer(Kuldeep,Chintu);

    cout<<Ankit.getage()<<endl;
    cout<<Ankit.gethealth();
    return 0;
}