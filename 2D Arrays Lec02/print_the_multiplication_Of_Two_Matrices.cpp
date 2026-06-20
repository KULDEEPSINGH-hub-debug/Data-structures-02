#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter no of rows of first matrix : ";
    cin>>m;
    cout<<"Enter no of columns of first matrix : ";
    cin>>n;
    int a[m][n];
    int p,q;
    cout<<"Enter no of rows of second matrix : ";
    cin>>p;
    cout<<"Enter no of columns of second matrix : ";
    cin>>q;
    int b[p][q];
    cout<<"Enter elements of first matrix : ";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    cout<<"Enter elements of second matrix : ";
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cin>>b[i][j];
        }
    }

    if(n!=p){
        cout<<"Matrix multiplication is not possible!";
    }
    else{
        int res[m][q];
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                res[i][j]=0;
                for(int k=0;k<n;k++){
                    res[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        // Display 
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                cout<<res[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}