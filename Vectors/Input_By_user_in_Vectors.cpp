// To take Input by user one method is declare size of vector and other is without declaring size
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(7);
    cout<<"Enter elements of vector : ";
    for(int i=0;i<7;i++){
        cin>>v[i];
    }
    cout<<"Elements of vector are : ";
    for(int i=0;i<7;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl<<endl;

    // without declaring size with vector name
    vector<int> vec;
    int n;
    cout<<"Enter no of elements in vector : ";
    cin>>n;
    cout<<"Enter elements of vec : ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        vec.push_back(x);
    }
    cout<<"Elements of vector are : ";
    for(int i=0;i<n;i++){
        cout<<vec[i]<<" ";
    }
    return 0;
}