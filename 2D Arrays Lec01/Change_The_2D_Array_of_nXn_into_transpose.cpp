#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Order of Matrix : ";
    cin>>n;
    vector<vector<int>> v(n,vector<int>(n));     // int v[n][n];
    cout<<"Enter the Elements of Matrix : ";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
        }
    }
    // Transpose
    // Swap v[i][j] with v[j][i] either above the diagonal or below the diagonal
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){    // for(int j=0;j<i;j++){
            int temp = v[i][j];
            v[i][j] = v[j][i];
            v[j][i] = temp;
        }
    }

    // Display
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}