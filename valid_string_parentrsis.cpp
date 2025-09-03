#include<iostream>
#include<string>
using namespace std;
int Fun(string s,  int n, int k){
for(int i=n-1; i>=0; i--){
     char a [i]= s[i];
    i++;
    if(a[i]=s[i]){
        return true;
    }
    else{
        return false;
    }
    
    
}


}
int main(){
    string s, p;
    int n = s.length();
    int k;
    
    Fun('1991',4,1);


}