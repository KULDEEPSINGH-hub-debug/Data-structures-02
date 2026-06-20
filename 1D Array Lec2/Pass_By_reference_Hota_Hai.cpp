#include<iostream>
using namespace std;
void display(int a[],int size){
    // for(int i=0;i<size;i++){
    //     cout<<a[i]<<" ";
    // }
    // cout<<endl;

    for(int i=0;i<size;i++){
        cout<<i[a]<<" ";
    }
    cout<<endl;
    return;
}
void change(int b[]){
    b[0] = 99;
}
int main(){
    int arr[] = {1,2,3,4,5,6,7};
    int size = sizeof(arr)/sizeof(arr[0]);
    display(arr,size);
    change(arr);           // address of array or address of first element of array passes to function it means pass by reference
    display(arr,size);

    return 0;
}

// Ham a[i] ki jagah i[a] bhi likh sakte hai
// ptr[i]  ki jagah i[ptr] bhi likh sakte hai