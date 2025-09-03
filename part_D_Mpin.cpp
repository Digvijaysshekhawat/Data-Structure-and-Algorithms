#include<iostream>
#include<string>
#include<vector>
using namespace std;
bool isCommonMPIN(const string& mpin) {          //Part - A 
    const string commonMPINs[] = {
        "123456", "000000", "111111", "121212", "777777",
        "100004", "200000", "444444", "222222", "696969",
        "999999", "333333", "555555", "666666", "131313",
        "131133", "888888", "654321", "202020", "101010",
        "234567","456789", "345678", "567890", "789012"
    };
    
    for (const string& common : commonMPINs) {
        if (mpin == common) {
            return true;
        }
    }
    return false;
}
bool Valid_MPIN(const string& mpin) {         //Whether The pin is valid or not.
    if (mpin.length() != 6) {
        cout<<"Invalid Mpin. Enter 6 digit pin";
        return false;
    }
    for (char ch : mpin) {
        if (!isdigit(ch)) return false;
    }
    return true;
}
//Part - B   taking inputs for Demographics
void DEMOGRAPHICS(string&DOB, string&Spouse_DOB, string &Wedding_anniversary){
    cout<<"write the DOB"<<endl;
    cin>>DOB;
    cout<<"Write the Spouse's DOB"<<endl;
    cin>>Spouse_DOB;
    cout<<"Write the Wedding anniversary"<<endl;
    cin>>Wedding_anniversary;

}
bool isDateMatch(const string& mpin, const string& date) {
    // Date in format dd-mm-yyyy
    string year = date.substr(6, 4);
    string month = date.substr(3, 2);
    string day = date.substr(0, 2);

    vector<string> possibilities;
    possibilities.push_back(day + month+year.substr(0,2));         
    possibilities.push_back(month + day+year.substr(0,2));  
    possibilities.push_back(year.substr(0,2)+day+month);
    possibilities.push_back(year.substr(0,2)+month+day);
    possibilities.push_back(day+year.substr(0,2)+month);       
    

    for (const string& p : possibilities) {
        if (mpin == p) return true;
    }
    return false;
}
string getStrength(const vector<string>& reasons) {
    return reasons.empty() ? "STRONG" : "WEAK";
}
int main(){
    string mpin;
    string DOB,Spouse_DOB,Wedding_anniversary; 
    vector<string>reasons;
    cout<<"Please Enter 6-digit number";
    cin>>mpin;
    if(!Valid_MPIN(mpin)){
        cout<<"Please Enter 6-digit number"<<endl;  
    }
    else if(isCommonMPIN(mpin)){
        cout<<"This is common MPIN, You Should Try for another MPIN."<<endl;
    }
    else{
        cout<<"this is not commonly used MPIN"<<endl;
    }

    DEMOGRAPHICS(DOB, Spouse_DOB, Wedding_anniversary);
    cout<<"DOB   "<<DOB<<endl;
    cout<<"Spouse_DOB   "<<Spouse_DOB<<endl;
    cout<<"Wedding Anniversay  "<<Wedding_anniversary<<endl;
    if (isCommonMPIN(mpin)) {
        reasons.push_back("COMMONLY_USED");
    }
    if (isDateMatch(mpin, DOB)) {
        reasons.push_back("DEMOGRAPHIC_DOB_SELF");
    }
    if (isDateMatch(mpin, Spouse_DOB)) {
        reasons.push_back("DEMOGRAPHIC_DOB_SPOUSE");
    }
    if (isDateMatch(mpin, Wedding_anniversary)) {
        reasons.push_back("DEMOGRAPHIC_ANNIVERSARY");
    }
     string strength = getStrength(reasons);
    cout << "Strength: " << strength << endl;

    cout << "Reasons: ";
    if (reasons.empty()) {
        cout << "[]" << endl;
    } else {
        cout << "[";
        for (size_t i = 0; i < reasons.size(); ++i) {
            cout << reasons[i];
            if (i != reasons.size() - 1) cout << ", ";
        }
        cout << "]" << endl;
    }

    return 0;
}