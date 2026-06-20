#include<iostream>
#include<string>
using namespace std;
// void skipchar(string s1,string s2,char ch){
//     if(s2==""){ 
//         cout<<s1;
//         return;
//     }
//     char dh=s2[0];
//     if(ch==dh) skipchar(s1,s2.substr(1),ch);
//     else skipchar(s1+dh,s2.substr(1),ch);
// }
void skipchar(string s1,string s2,char ch,int idx){
    if(idx==s2.size()){
        cout<<s1;
        return;
    }
    char dh=s2[idx];
    if(dh==ch) skipchar(s1,s2,ch,idx+1);
    else skipchar(s1+dh,s2,ch,idx+1);
}
int main(){
    string s = "chinta raj bilali";
    skipchar("",s,'a',0);
    return 0;
}