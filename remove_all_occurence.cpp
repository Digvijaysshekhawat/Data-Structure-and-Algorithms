#include<iostream>
#include<string>
using namespace std;
int main(){
    string str, part;
    cout<<"enter the string"<<endl;
    cin>>str;
    cout<<"enter  sub string "<<endl;
    cin>>part;
    while(str.length() > 0 && str.find(part)< str.length() ){
        str.erase(str.find(part), part.length());
    }
    cout<<"resulting string is "<<str;
}