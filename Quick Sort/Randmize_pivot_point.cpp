#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>& v,int si,int ei){
    int pe = (si+ei)/2;
    // pe is index of pivot element not pivot index pivot index we have to find
    int count=0;
    for(int i=si;i<=ei;i++){
        if(i!=pe && v[i]<=v[pe]) count++;
    }
    int pi=count+si;
    swap(v[pe],v[pi]);
    int i=si,j=ei;
    while(i<pi && j>pi){
        if(v[i]<=v[pi]) i++;
        else if(v[j]>v[pi]) j--;
        else{ // v[i]>v[pi] && v[j]<v[pi]
            swap(v[i],v[j]);
        }
    }
    return pi;
}
void Quicksort(vector<int>& v,int si,int ei){
    if(si>=ei) return;
    int pi = partition(v,si,ei);
    Quicksort(v,si,pi-1);
    Quicksort(v,pi+1,ei);

}
int main(){
    vector<int> v={8,7,6,5,-9,4,3,2,1};
    Quicksort(v,0,v.size()-1);
    cout<<"Sorted array is : ";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}