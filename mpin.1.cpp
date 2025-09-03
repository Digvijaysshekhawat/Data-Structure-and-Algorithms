#include <iostream>
#include <string>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

bool isCommonlyUsedPIN(const string& pin) {
    // A simple hardcoded set of common PINs
    set<string> commonPins = {
        "1234", "0000", "1111", "1212", "7777", "1004", "2000",
        "4444", "2222", "6969", "9999", "3333", "5555", "6666",
        "1122", "1313", "8888", "4321", "1010", "123456", "654321", "000000", "111111"
    };
    return commonPins.find(pin) != commonPins.end();
}

bool isDateMatch(const string& pin, const string& date) {
    // Date in format YYYY-MM-DD
    string year = date.substr(0, 4);
    string month = date.substr(5, 2);
    string day = date.substr(8, 2);

    vector<string> possibilities;
    possibilities.push_back(day + month);         // DDMM
    possibilities.push_back(month + day);         // MMDD
    possibilities.push_back(year.substr(2, 2) + month + day); // YYMMDD
    possibilities.push_back(day + month + year.substr(2, 2)); // DDMMYY
    possibilities.push_back(year + month + day);  // YYYYMMDD

    for (const string& p : possibilities) {
        if (pin == p) return true;
    }
    return false;
}

string getStrength(const vector<string>& reasons) {
    return reasons.empty() ? "STRONG" : "WEAK";
}

int main() {
    string pin;
    string dob, spouseDob, anniversary;
    vector<string> reasons;

    cout << "Enter your 4-digit or 6-digit MPIN: ";
    cin >> pin;

    // Validate input
    if (pin.length() != 4 && pin.length() != 6) {
        cout << "Invalid MPIN length. Must be 4 or 6 digits." << endl;
        return 1;
    }

    // Common PIN check
    if (isCommonlyUsedPIN(pin)) {
        reasons.push_back("COMMONLY_USED");
    }

    // Get demographic data
    cout << "Enter your Date of Birth (YYYY-MM-DD): ";
    cin >> dob;
    if (isDateMatch(pin, dob)) {
        reasons.push_back("DEMOGRAPHIC_DOB_SELF");
    }

    cout << "Enter Spouse's Date of Birth (YYYY-MM-DD): ";
    cin >> spouseDob;
    if (isDateMatch(pin, spouseDob)) {
        reasons.push_back("DEMOGRAPHIC_DOB_SPOUSE");
    }

    cout << "Enter Anniversary Date (YYYY-MM-DD): ";
    cin >> anniversary;
    if (isDateMatch(pin, anniversary)) {
        reasons.push_back("DEMOGRAPHIC_ANNIVERSARY");
    }

    // Final output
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
