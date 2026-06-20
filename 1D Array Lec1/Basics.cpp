#include<iostream>
using namespace std;
int main(){
    int arr[7];
    cout<<"Input : ";
    for(int i=0;i<7;i++){
        cin>>arr[i];
    }

    cout<<"Output : ";
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}