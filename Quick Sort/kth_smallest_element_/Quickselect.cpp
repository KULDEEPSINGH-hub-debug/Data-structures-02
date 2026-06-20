#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>& v,int si,int ei){
    int pe=(si+ei)/2;  // index of pivot element
    int count=0;
    for(int i=si;i<=ei;i++){
        if(i!=pe && v[i]<=v[pe]) count++;
    }
    int pi=si+count;
    swap(v[pi],v[pe]);
    // before pivot index all elements should be less than or equal 
    // to v[pi] and after pivot index all elements should be greater than v[pi]
    int i=si,j=ei;
    while(i<pi && j>pi){
        if(v[i]<=v[pi]) i++;
        else if(v[j]>v[pi]) j--;
        else swap(v[i],v[j]);
    }
    return pi;
}
int Quickselect(vector<int>& v,int si,int ei,int k){
    if(si>ei) return -1; // when no element remains 
    else if(si==ei) return v[si];
    int pi = partition(v,si,ei);
    if((pi+1)==k) return v[pi];
    else if((pi+1)<k) Quickselect(v,pi+1,ei,k);
    else Quickselect(v,si,pi-1,k);
}
int main(){
    vector<int> v={-5,-1,18,-2,71,6,33,94};
    int k;
    cout<<"Enter k : ";
    cin>>k;
    // kth smallest means return type int 
    cout<<k<<"th smallest element is : "<<Quickselect(v,0,v.size()-1,k);
    return 0;
}