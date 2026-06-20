#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter no of rows of matrix : ";
    cin>>m;
    cout<<"Enter no of columns of matrix : ";
    cin>>n;
    int arr[m][n];
    cout<<"Enter the Elements of matrix : ";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    // printing the matrix in wave Order(column wise)
    for(int i=0;i<n;i++){
        if(i%2==0){
            for(int j=0;j<m;j++){
                cout<<arr[j][i]<<" ";
            }
        }
        else{
            for(int j=m-1;j>=0;j--){
                cout<<arr[j][i]<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}