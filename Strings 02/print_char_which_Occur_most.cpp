#include<iostream>
#include<string>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    string s;
    cout<<"Enter string s : ";
    cin>>s;
    int max = 0;
    for(int i=0;i<s.size();i++){
        int count = 1;
        for(int j = i+1;j<s.length();j++){
            if(s[i]==s[j]) count++;
        }
        if(count>max){
            max = count;
        }
    }
   
    for(int i=0;i<s.size();i++){
        int count = 1;
        char ch = s[i];
        for(int j=i+1;j<s.size();j++){
            if(s[i]==s[j]) count++;
        }
        if(count==max) cout<<ch<<"-->"<<max<<endl;;
    }

}