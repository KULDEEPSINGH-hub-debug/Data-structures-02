#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string : ";
    cin>>str;
    vector<int> v(26);
    // index form 0 to 25
    for(int i=0;i<str.size();i++){
        int idx = (int)str[i]-97;
        v[idx]+=1;
    }
    int max = 0;
    for(int i=0;i<26;i++){
        if(v[i]>max) max = v[i];
    }
    for(int i=0;i<26;i++){
        if(v[i]==max) cout<<(char)(i+97)<<"-->"<<max<<endl;
    }
}