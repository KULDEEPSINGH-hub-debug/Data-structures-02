#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>& v,int si,int ei){
    int count=0;
    for(int i=si+1;i<=ei;i++){
        if(v[i]<=v[si]) count++;
    }
    int pi=si+count;
    swap(v[si],v[pi]);
    int i=si,j=ei;
    while(i<pi && j>pi){
        if(v[i]<=v[pi]) i++;
        else if(v[j]>v[pi]) j--;
        else swap(v[i],v[j]);  // when v[i]>v[pi] && v[j]<v[pi]
    }
    return pi;
}
void QuickSort(vector<int>& v,int si,int ei){
    if(si>=ei) return;
    int pivotelement=v[si];
    int pi=partition(v,si,ei);
    QuickSort(v,si,pi-1);
    QuickSort(v,pi+1,ei);
}
int main(){
    vector<int> v={4,3,2,1};
    QuickSort(v,0,v.size()-1);
    cout<<"sorted Array is : ";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}
// Here we took the first as the pivot element and have changes according to this 
// Time complexity for an average case is O(nlog(n))
// Time compexity for worst case is O(n^2)
// Space complexity is O(log(n))