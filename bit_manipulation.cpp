#include<iostream>
#include<bitset>
using namespace std;
int main(){
    int i=1;
    int n=4;
    cout<<bitset<8>(n);
    cout<<endl;
    if((n&(1<<i))!=0){
        cout<<" bitset"<<endl;

    }
    else{
        cout<<"Not bitset";
    }
    
    
    return 0;
}