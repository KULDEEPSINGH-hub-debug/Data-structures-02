#include<stdio.h>
#include<limits.h>
int piles[] = {3,6,7,11};
int h = 8;
int n = sizeof(piles)/sizeof(piles[0]);
int calculate_h(int k){
    int H = 0;
    for(int i=0;i<n;i++){
        H += (piles[i]%k==0) ? piles[i]/k : piles[i]/k+1;
    }
    return H;
}
int main(){
    // int piles[] = {3,6,7,11};
    // int h = 8;
    // min speed = 1 and max speed = max element of array
    // binary search on 1 to mx
    int mx = INT_MIN;
    // int n = sizeof(piles)/sizeof(piles[0]);
    for(int i=0;i<n;i++){
        if(piles[i]>mx) mx = piles[i];
    }
    int low = 1;
    int hi = mx;
    int mink;
    while(low <= hi){
        int mid = low+(hi-low)/2;
        if(calculate_h(mid)>h) low = mid+1;
        else{
            hi = mid - 1;
            mink = mid;
        }
    }
    printf("Minimum speed is : %d",mink);
    return 0;
}