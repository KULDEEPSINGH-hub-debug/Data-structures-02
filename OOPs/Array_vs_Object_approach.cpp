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
int main(){
    // if you have to store data of 10 players 
    /* Array approach -->> 
        Creat 2 arrays of size 10 1 for score and other for name 
        but in this we have to think about index and it is not readable              */
    int score[10]; // stores score of players
    string name[10]; // stores name of players

    /* Better approach is using classes : 
       Creat a class named Player which has data members score and namm and then 
       creat array of data type Player*/

    Player players[10];  // Objects
    players[0].score = 100;
    players[3].name = "Shreyas";
    cout<<players[3].name<<endl;
    return 0;
}