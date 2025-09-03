#include<bits/stdc++.h>
#include<unordered_map>
using namespace std;
int main(){
    map<string,int> marksmap;
    marksmap["Ajay"]=98;
    marksmap["Rohan"]=94;
    marksmap["Golu"]=96;
    marksmap.insert({{"Digvijay",99},{"Krishna",100}});
    unordered_map<string,int>::iterator itr;
   for(auto i:marksmap){
    cout<<i.first<<" "<<i.second<<endl;
   }
    
cout<<" the size is "<<marksmap.size()<<endl;
cout<<"is empty "<<marksmap.empty();
}
