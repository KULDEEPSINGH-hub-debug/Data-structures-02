#include<iostream>
#include<vector>
#include<climits>
using namespace std;
bool check(int t,vector<int>& time,int totalTrips){
        int n=time.size();
        double count=0;
        for(int i=0;i<n;i++){
            count+=t/time[i];
        }
        if(count>=totalTrips) return true;
        else return false;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        int n=time.size();
        double lo=INT_MAX;
        for(int i=0;i<n;i++){
            lo=min(lo,(double)(time[i]));
        }
        double hi=lo*totalTrips;
        double mintime=-1;
        while(lo<=hi){
            double mid=lo+(hi-lo)/2;
            if(check(mid,time,totalTrips)){
                mintime=mid;
                hi=mid-1;
            }
            else lo=mid+1;
        }
        return mintime;
    }
int main(){
    vector<int> t={1,5};
    int totalTrips=4;
    cout<<minimumTime(t,totalTrips);
}