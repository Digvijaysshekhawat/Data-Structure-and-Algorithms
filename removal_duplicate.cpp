#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    vector<int> v={10,20,30,20,10,5};
    set<int>s;
    for(int e:v){
        s.insert(e);

    }
    for(int e:s){
        cout<<e<<"\t";

    }
    cout<<s.size();
    return 0;

}