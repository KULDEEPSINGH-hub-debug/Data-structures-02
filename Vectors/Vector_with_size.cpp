#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(7);  // initial size of vector = 7, each element is 0 -->> Initialization
    cout<<v.size()<<" "<<v.capacity()<<endl;   // initial capacity is also 7

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";                 // 0 0 0 0 0 0 0
    }
    cout<<endl;

    vector<int> vec(8,3);    // it means vector vec has initial size = 8 , each element is 3
    cout<<vec.size()<<" "<<vec.capacity()<<endl; 
    for(int i=0;i<vec.size();i++){
        cout<<vec[i]<<" ";
    }
}