#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;

    v.push_back(9);   // 1 1
    v.push_back(3);   // 2 2
    v.push_back(7);   // 3 4
    v.push_back(0);   // 4 4
    v.push_back(9);   // 5 8
    v.push_back(3);   // 6 8
    v.push_back(7);   // 7 8
    v.push_back(0);   // 8 8
    v.push_back(9);   // 9 16
    v.push_back(3);   // 10 16
    v.push_back(9);
    v.push_back(3);   
    v.push_back(7);   
    v.push_back(0);
    v.push_back(9);
    v.push_back(3);   // 16 16
    v.push_back(7);   // 17 32
    v.push_back(0);
    v.push_back(9);
    v.push_back(3);   // 20 32
    
    cout<<"size before  : "<<v.size()<<endl;
    cout<<"capacity before  : "<<v.capacity()<<endl;

    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();

    cout<<"size after  : "<<v.size()<<endl;
    cout<<"capacity after  : "<<v.capacity()<<endl;

    return 0;

// so on pop_back()  size reduces by 1 but capacity remains same
}