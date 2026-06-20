#include<iostream>
#include<vector>
using namespace std;
void fillvector(vector<long long int>& fact){
    int c = 1000000007;
    for(int i=2;i<fact.size();i++){
        fact[i] = (i%c)*(fact[i-1]%c)%c;
    }
    return;
}
int main(){
    vector<long long int> fact(26,1);
    fillvector(fact);
    // print
    for(int i=1;i<fact.size();i++){
        cout<<fact[i]<<endl;
    }
    return 0;
}