#include<iostream>
using namespace std;
int main(){
    int arr[6]={1,2,3,4,5,6};
    int* ptr = arr;  // ptr = &arr[0]  are same
    cout<<arr<<endl;            //0x61fef4      
    cout<<ptr<<endl;            //0x61fef4     all are same 
    cout<<&arr[0]<<endl;        //0x61fef4 

    // display
    for(int i=0;i<6;i++){
        cout<<ptr[i]<<" ";
    }
    cout<<endl;
    ptr = arr;           // Or ptr = &arr[0]
    // without help of square brackets
    for(int i=0;i<6;i++){
        cout<<*ptr<<" ";
        ptr++;
    }
    cout<<endl<<*ptr;  // pointer is pointing to 6th element right now
    ptr = arr;         // now pointer is pointing to 1st element (0th index)  wapas pointer ko 1st element par le aye
    cout<<endl<<*ptr;
    return 0;
}