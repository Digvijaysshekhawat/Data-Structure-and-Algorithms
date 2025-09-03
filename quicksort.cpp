#include<iostream>
using namespace std;

int kartition(int arr[], int low, int high){
    int pivot = arr[low];

    int i=low;
    int j=high;
    while(i<j){
      while(arr[i]<=pivot && i<= high-1){
        i++;
      }
      while (arr[j]>pivot && j>=low+1){
        j--;

      }
      if(i<j){
        swap(arr[i],arr[j]);
      }
      

    }
    swap(arr[low], arr[j]);
      return j;
}
void quicksort(int arr[],int low,int high){
    if(low<high){
         int partition = kartition(arr, low, high);
         quicksort(arr,low, partition-1);
         quicksort(arr, partition+1, high);
    }
}
int main(){
    int n;

    cout<<"Enter the size of arr";
    cin>>n;
    int arr[n];
    for(int i=0; i<n;i++){
        cin>>arr[i];
    }
    cout<<"the elements are";
    for(int i =0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    int low=0;
    int high= n-1;
    quicksort(arr,low,high);
    cout << "The sorted elements are: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout<<endl;
    return 0;
}