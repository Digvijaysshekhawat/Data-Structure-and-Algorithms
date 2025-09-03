#include<iostream>
#include<string>
#include<vector>
using namespace std;
bool isCommonMPIN(const string& mpin) {          //Part - A 
    const string commonMPINs[] = {
        "1234", "0000", "1111", "1212", "7777",
        "1004", "2000", "4444", "2222", "6969",
        "9999", "3333", "5555", "6666", "1122",
        "1313", "8888", "4321", "2001", "1010",
        "2345","4567", "3456", "5678", "7890"
    };
    
    for (const string& common : commonMPINs) {
        if (mpin == common) {
            return true;
        }
    }
    return false;
}
bool Valid_MPIN(const string& mpin) {         //Whether The pin is valid or not.
    if (mpin.length() != 4 || mpin.length() !=6) {
        cout<<"Invalid Mpin. Enter 4 digit pin ";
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
//Part-C  CHECKING date and making possibilities:
bool isDateMatch(const string& mpin, const string& date) {
    // Date in format dd-mm-yyyy
    string year = date.substr(6, 4);
    string month = date.substr(3, 2);
    string day = date.substr(0, 2);

    vector<string> possibilities;
    possibilities.push_back(day + month);         
    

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
    cout<<"Please Enter 4-digit number";
    cin>>mpin;
    if(!Valid_MPIN(mpin)){
        cout<<"Please Enter 4-digit number"<<endl;  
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