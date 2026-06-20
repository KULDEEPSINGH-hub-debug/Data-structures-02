// We can add two matrices if there order is same 
#include<iostream>
using namespace std;
int main(){
    int a[3][2]={1,2,3,4,3,2};
    int b[3][2]={4,3,2,1,5,6};
    cout<<"first Matrix : "<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"second Matrix : "<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    // Addition
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            a[i][j]+=b[i][j];
        }
    }

    cout<<"Resultant Matrix : "<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}