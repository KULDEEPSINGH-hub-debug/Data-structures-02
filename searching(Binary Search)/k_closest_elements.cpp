#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
        int arr[]={1,1,1,10,10,10};
        int k = 1;
        int n=10;
        int lo=0;
        int hi=n-1;
        int idx;
        int x = 9;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            int min=((arr[mid]-x)>=0?(arr[mid]-x):-(arr[mid]-x));
            int min1=((arr[mid-1]-x)>=0?(arr[mid-1]-x):-(arr[mid-1]-x));
            int min2=((arr[mid+1]-x)>=0?(arr[mid+1]-x):-(arr[mid+1]-x));
            if(mid==0){
                if(min2<min) idx=mid+1;
                else idx=mid;
                break;
            }
            else if(mid==n-1){
                idx=mid;
                break;
            }
            else if(min1<=min && min1<=min2) hi = mid-1;
            else if(min2<min && min2<min1) lo=mid+1;
            else{ 
                idx=mid;
                break;}
        }
        vector<int> v;
        v.push_back(arr[idx]);
        if(idx>0 && idx<n-1){
            int i=idx-1;
            int j=idx+1;
            while(i>=0 && j<=n-1){
                int min1=((arr[i]-x)>=0?(arr[i]-x):-(arr[i]-x));
                int min2=((arr[j]-x)>=0?(arr[j]-x):-(arr[j]-x));
                if(min1<=min2){ 
                    v.push_back(arr[i]);
                    i--;}
                else{
                    v.push_back(arr[j]);
                    j++;
                }
                if(v.size()==k) break;
            }
            if(i<0){
                int t=k-v.size();
                while(t--){
                    v.push_back(arr[j]);
                    j++;
                }
            }
            if(j==n){
                int t=k-v.size();
                while(t--){
                    v.push_back(arr[i]);
                    i--;
                }
            }
        }
        else if(idx==0){
            k--;
            idx++;
            while(k--){
                v.push_back(arr[idx]);
                idx++;
            }
        }
        else if(idx==n-1){
            k--;
            idx--;
            while(k--){
                v.push_back(arr[idx]);
                idx--;
            }
        }
        sort(v.begin(),v.end());
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        return 0;
    }

