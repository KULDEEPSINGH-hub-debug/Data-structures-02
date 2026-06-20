#include<iostream>
using namespace std;
int main(){
    int arr[4][2];
    cout<<"Enter the Roll No and Marks : ";
    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            cin>>arr[i][j];
        }
    }
    // Display
    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    
}