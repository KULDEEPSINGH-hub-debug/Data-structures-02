#include<iostream>
using namespace std;
class Gun{
public:
    int ammo;
    int damage;
    int scope;
};
class Player{
private:
    class Helmet{  // Helmet is private
        int hp;
        int level;

    public:
        void setLevel(int level){
            this->level = level;
        }
        void setHp(int hp){
            this->hp = hp;
        }
        int getLevel(){
            return level;
        }

        int getHp(){
            return hp;
        }
    };
    int health;
    int age;
    int score;
    bool alive;
    Gun gun;
    Helmet helmet;
    
public:
    int getHealth(){
        return health;
    }

    int getAge(){
        return age;
    }

    int getScore(){
        return score;
    }

    bool isAlive(){
        return alive;
    }

    Gun getGun(){
        return gun;
    }
    Helmet getHelmet(){
        return helmet;
    }
    void setHealth(int health){
        this->health = health;
    }

    void setAge(int age){
        this->age = age;
    }

    void setScore(int score){
        this->score = score;
    }

    void Alive(bool alive){
        this->alive = alive;
    }

    void setGun(Gun gun){
        this->gun = gun;
    }

    void setHelmet(int level){
        Helmet *helmet = new Helmet; // dynamic allocation
        helmet->setLevel(level);
        int hp = 0;

        if(level == 1) hp = 25;
        else if(level == 2) hp = 50;
        else if(level == 3) hp = 100;
        else cout<<"error , Invalid level!";

        helmet->setHp(hp);
        this->helmet = *helmet;
    }

};
int addScore(Player a,Player b){
    return a.getScore()+b.getScore();
}
Player MaxScorePlayer(Player a,Player b){
    if(a.getScore()>b.getScore()) return a;
    else return b;
}
int main(){
    Player Kuldeep; // object creation , statically, compile time allocation
    Player Chintu;  // static allocation

    Player *urvi = new Player; // Dynamic Allcation ,Runtime , urvi is pointer to object

    // Gun for Kuldeep
    Gun akm;
    akm.ammo = 100;
    akm.damage = 120;
    akm.scope = 20;
    Kuldeep.setHealth(90);
    Kuldeep.setAge(18);
    Kuldeep.setScore(120);
    Kuldeep.Alive(true);
    Kuldeep.setGun(akm);
    // set the helmet of Kuldeep
    Kuldeep.setHelmet(2);


    // Gun for Chintu
    Gun awm;
    awm.ammo = 123;
    awm.damage = 130;
    awm.scope = 150;
    Chintu.setHealth(92);
    Chintu.setAge(19);
    Chintu.setGun(awm);
    Chintu.setScore(105);
    Chintu.Alive(true);
    // set Helmet for Chintu
    Chintu.setHelmet(3);

    (*urvi).setHealth(85);
    (*urvi).setAge(23);
    urvi->setScore(78);  // we can use urvi->setscore instead of (*urvi).setscore
    urvi->Alive(true);

    cout<<urvi->getScore()<<endl;
    cout<<Chintu.getGun().damage<<endl;
    cout<<Kuldeep.getGun().scope<<endl;
    cout<<Kuldeep.getHealth()<<endl;
    cout<<Kuldeep.getHelmet().getHp()<<endl;

    cout<<Chintu.getHelmet().getHp()<<endl;
    return 0;
}