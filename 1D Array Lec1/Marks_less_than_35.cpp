#include<iostream>
using namespace std;
int main(){
    int marks[6]={65,45,60,13,56,33};    // we can take input by user
    for(int i=0;i<6;i++){
        if(marks[i]<35){
            cout<<i<<" -->> "<<marks[i]<<endl;
        }
    }
    return 0;
} 