#include<iostream>
#include<string>
using namespace std;
class Cricketer{
public:
    string name;
    int age;
    int No0fTestMatches;
    int AvgRuns;
};
int main(){
    Cricketer cricketers[5];

    // reading records of cricketers
    for(int i=0;i<5;i++){
        cout<<"Enter "<<i<<" th cricketer detail : ";
        cin>>cricketers[i].name;
        cin>>cricketers[i].age;
        cin>>cricketers[i].AvgRuns;
        cin>>cricketers[i].No0fTestMatches;
    }

    cout<<cricketers[2].AvgRuns<<endl;
    cout<<cricketers[3].name<<endl;

    return 0;
}