// Given n number strings return maximum value
#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<string> v = {"0123","0023","456","00182","940","2901"};
    int max = stoi(v[0]);
    int idx;
    for(int i=1;i<v.size();i++){
        if(stoi(v[i])>max){
            idx = i;
            max = stoi(v[i]);
        }
    }
    cout<<idx<<"->"<<max;
}