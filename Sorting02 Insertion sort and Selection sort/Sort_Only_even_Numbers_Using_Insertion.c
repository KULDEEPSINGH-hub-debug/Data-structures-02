#include<stdio.h>
void Insertion_even(int arr[],int n){
    for(int i=1;i<n;i++){
        int j = i;
        int k = j-1;
        while(k>=0){
            if(arr[j]%2!=0) break;
            else if(arr[k]%2!=0) k--;
            else{
                if(arr[j]<arr[k]){
                    int temp = arr[j];
                    arr[j] = arr[k];
                    arr[k] = temp;
                    j = k;
                    k--;
                }
                else break;
            }
        }
    }
}
int main(){
    int arr[] = {2,3,1,8,7,6,4,5,3,9,2,1};
    int n = sizeof(arr)/sizeof(arr[0]);
    Insertion_even(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}