#include<bits/stdc++.h>
using namespace std;
int main(){
    map<string,int> marksmap;
    marksmap["Ajay"]=98;
    marksmap["Rohan"]=94;
    marksmap["Golu"]=96;
    marksmap.insert({{"Digvijay",99},{"Krishna",100}});
    map<string,int>::iterator itr;
    for(itr=marksmap.begin(); itr!=marksmap.end();itr++ ){
        cout<<(*itr).first<<" "<<(*itr).second<<endl;
    }
cout<<" the size is "<<marksmap.size()<<endl;
cout<<"is empty "<<marksmap.empty();
}
