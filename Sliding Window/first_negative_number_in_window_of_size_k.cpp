// if negative is not found for a window fill 0
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={-8, 2, 3, -6, 10};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k;
    cout<<"Enter size of window : ";
    cin>>k;
    vector<int> ans(n-k+1);
    // find negative for first window
    int p=-1;
    for(int i=0;i<k;i++){
        if(arr[i]<0){ 
            p=i;
            break;}
    }
    if(p!=-1) ans[0]=arr[p];
    int i=1;
    int j=k;
    while(j<n){
        if(p>=i) ans[i]=arr[p];
        else{
            int q=p;
            for(int k=i;k<=j;k++){
                if(arr[k]<0){
                    p=k;
                    break;
                }
            }
            if(p!=q) ans[i]=arr[p];
        }
        j++;
        i++;
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}