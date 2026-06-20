#include<iostream>
using namespace std;
void change(int a[][3]){ // Pass by Reference , we have give size of columns atleast
    a[0][1]=9;
}
int main(){
    int arr[2][3]={1,3,2,4,5,6};
    cout<<arr[0][1]<<endl;
    change(arr);
    cout<<arr[0][1]<<endl;
}