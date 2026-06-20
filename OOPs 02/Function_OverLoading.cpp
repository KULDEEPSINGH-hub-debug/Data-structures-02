// Function with same name but different parameters
#include<iostream>
using namespace std;
void CalculateArea(int a,int b){
    // for Recatangle
    cout<<"Area : "<<a*b<<endl;
}
void CalculateArea(int a){
    // for Square
    cout<<"Area : "<<a*a<<endl;
}
int main(){
    CalculateArea(2,3);
    CalculateArea(4);

    return 0;
}