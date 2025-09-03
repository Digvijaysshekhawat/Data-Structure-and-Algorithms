#include<iostream>
using namespace std;
int  pairSum(int arr[], int target, int n){
   
   for(int i=0; i<n;i++){
    for(int j=n-1;j>=0;j--){
        if(arr[i] +arr[j]>target){
            i++;
        }
        else if(arr[i]+arr[j]<target){
            j--;
        }
       else if(arr[i]+arr[j]==target){
        return {i,j};
       }

       }
    }
}
int main(){
    int n=5;
    int target=11;
    int arr[5];
    int arr[]={2,5,6,7,8};
    pairSum(arr,target,n)


}