#include<iostream>
#include<vector>
using namespace std;
int main(){
    int k =4;
    vector<int>v={-1,-3,5,7,8,9};
    int sum =0;
    int add= 0;
    int left = 0;
    int right = k-1;
    if(k>v.size()){
        cout<<"vector size is small"<<endl;
    }
    for(int i= left; i<=right; i++){
        sum+=v[i];
        }
        cout<<"sum of first k elements is "<<sum<<endl;
        for(int i=k; i<v.size(); i++){
            add+=v[i];


        }
        if(add>=sum){
            cout<<add;
        }
        else{
            cout<<sum;
        }
        return 0;
    
        
    }
