#include <iostream>
#include <string>

using namespace std;

bool isCommonMPIN(const string& mpin) {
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

bool ifValidMPIN(const string& mpin) {
    if (mpin.length() != 4) return false;
    for (char ch : mpin) {
        if (!isdigit(ch)) return false;
    }
    return true;
}

int main() {
    string mpin;
    cout << "Enter 4-digit MPIN: ";
    cin >> mpin;

    if (!ifValidMPIN(mpin)) {
        cout << " Enter a 4-digit number." << endl;
    } else if (isCommonMPIN(mpin)) {
        cout << "This is a common MPIN" << endl;
    } else {
        cout << "This MPIN is not commonly used." << endl;
    }

    return 0;
}
