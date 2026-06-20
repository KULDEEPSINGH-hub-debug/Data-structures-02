#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v;  
    v.push_back(9);
    v.push_back(3);   
    v.push_back(7);   
    v.push_back(0);

    // for accessing Elements we can use v.at()
    v.at(1) = 5;    // at 1st index element 3 become 5
    // display
    for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";
    }
    cout<<endl;

    // for sorting we use sort function which sorts with best technique (usually quick sort), for using sort we have include algorithm
    sort(v.begin(),v.end());       // the vector is sorted now
    for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<" ";
    }
    cout<<endl;
    return 0;
}