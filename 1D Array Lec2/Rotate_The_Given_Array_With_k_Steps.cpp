#include<iostream>
#include<vector>
using namespace std;
void Reverse(int m,int n,vector<int>& v){
    while(m<n){
        int temp = v[m];
        v[m] = v[n];
        v[n] = temp;
        m++;
        n--;
    }
}
int main(){
    vector<int> v = {1,2,3,4,5,6,7,8,9};
    int k;
    cout<<"Enter no of steps by which you want to rotate Array : ";
    cin>>k;
    k = k%v.size();
    Reverse(0,v.size()-1,v);
    Reverse(0,k-1,v);
    Reverse(k,v.size()-1,v);

    for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";
    }
    return 0;
}