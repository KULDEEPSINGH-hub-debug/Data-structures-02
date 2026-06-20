#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int count=1;
        if(n==1) return nums[0];
        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]) { 
                count++;
                if(count>(int)(n/2)) return nums[i];
            }
            else{
             count=1;
            }
        }
        return 0;
    }
int main(){
    vector<int> v={1};
    cout<<majorityElement(v);
}