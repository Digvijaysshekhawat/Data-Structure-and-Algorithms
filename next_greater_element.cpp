#include<iostream>
#include<vector>
#include<stack>
#include<unordered_map>
using namespace std;
int main(){
    stack<int> s;
    vector<int> v1={4,1,2},v2={1,3,4,2};
    unordered_map<int, int>m;
    for(int i= v2.size()-1; i>=0; i--){
        while(s.size()>0 && s.top()<=v2[i]){
            s.pop();
        }

            if(s.empty()){
                m[v2[i]]=-1;

            }
            else{
                m[v2[i]]=s.top();
            }
            s.push(v2[i]);
        }
        vector<int>ans1;
        for(int i=0;i<v1.size(); i++){
            ans1.push_back(m[v1[i]]);
        }
        for(int val: ans1){
            cout<<val<<" ";
        }
        cout<<endl;
        return 0;
    
    }
      
    

