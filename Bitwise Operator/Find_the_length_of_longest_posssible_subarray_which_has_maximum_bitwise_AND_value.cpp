#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {15, 15, 5, 3,5,5,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    int maxnum=INT_MIN;
    int maxlen=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>maxnum) maxnum = arr[i];
    }
    int i=0;
    while(i<n){
        if(arr[i]!=maxnum) i++;
        else{
            int len=0;
            while(i<n && arr[i]==maxnum){  // it is wrong arr[i]==maxnum && i<n
                len++;
                i++;
            }
            maxlen = max(maxlen,len);
        }
    }
    cout<<maxlen;
    return 0;
}