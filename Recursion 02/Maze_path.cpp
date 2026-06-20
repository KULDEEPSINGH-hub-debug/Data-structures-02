/* Given a person want to go from (1,1) to (m,n) he can move only in right or dounward direction return no
   of ways and ways */
#include<iostream>
#include<string>

using namespace std;
int mazepath(int sr,int sc,int er,int ec){
    // base condition
    if(sr>er || sc>ec) return 0;
    if(sr==er && sc==ec) return 1;
    int rightways=mazepath(sr,sc+1,er,ec);
    int downways=mazepath(sr+1,sc,er,ec);
    return rightways+downways;
}
void printpath(string s,int sr,int sc,int er,int ec){
    // base condition
    if(sr>er || sc>ec) return;
    if(sr==er && sc==ec){
        cout<<s<<endl;
        return;
    }
    printpath(s+'R',sr,sc+1,er,ec);
    printpath(s+'D',sr+1,sc,er,ec);
    
}
int main(){
    int m;
    cout<<"Enter length of grid : ";
    cin>>m;
    int n;
    cout<<"Enter width of grid : ";
    cin>>n;
    cout<<"No of ways are for going from (1,1) to ("<<m<<","<<n<<") are : "<<mazepath(1,1,m,n)<<endl;
    printpath("",1,1,m,n);
    return 0;
}