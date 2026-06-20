// Return the word Occuring most in the given sentence
#include<iostream>
#include<string>
#include<sstream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    string str = "My name is Kuldeep Singh and my name is Chintu also!";
    stringstream ss(str);

    string temp;
    vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    }
    // display vector v
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    // sort the vector v jisse same word will come together
    sort(v.begin(),v.end());
    // calculate max freq of any word
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";            // Chintu Kuldeep My Singh also! and is is my name name
    }
    cout<<endl;
    // calculating max freq of word
    int maxcount = 1;
    int count = 1;
    for(int i=1;i<v.size();i++){
        if(v[i]==v[i-1]) count++;
        else count = 1;
        maxcount = max(count,maxcount);
    }

    // print word with maxcount
    count = 1;
    for(int i=1;i<v.size();i++){
        if(v[i]==v[i-1]) count++;
        else count = 1;
        if(count == maxcount) cout<<v[i]<<" "<<maxcount<<endl;
    }

    return 0;
}