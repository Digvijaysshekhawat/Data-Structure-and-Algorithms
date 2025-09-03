#include<iostream>
#include<string>
using namespace std;
bool isFreqSame(int Freq1[], int Freq2[]){
    for(int i=0; i<26; i++){
        if(Freq1[i]!=Freq2[i]){
            return false;
        }
    }
    return true;
}
bool checkInclusion(string s1, string s2){
    int freq[26]={0};
    for(int i=0;i<s1.length(); i++){
        freq[s1[i]-'a']++;
    }
    int WindSize =s1.length();
    for (int i=0; i <s2.length();i++){
        int WindIdx=0, idx =i;
        int WindFreq[26]={0};
        while(WindIdx<WindSize && idx<s2.length()){
            WindFreq[s2[idx]-'a']++;
            WindIdx++;
            idx++;
        }
        if(isFreqSame(freq, WindFreq)){
            return true;
        }

    }
    return false;
}
int main(){
    string s1,s2;
    cout<<"Enter the main string "<<endl;
    cin>>s1;
    cout<<"Enter the string part you want to search in main string "<<endl;
    cin>>s2;
    cout<<s1<<endl;
    cout<<s1<<endl;
    if(checkInclusion(s1,s2)){
        cout<<"yes "<<s2<<"is permuataion of " <<s1<<endl;

    }
    else{
        cout<<s2<<"is not a permuataion"<<endl;
    }

}