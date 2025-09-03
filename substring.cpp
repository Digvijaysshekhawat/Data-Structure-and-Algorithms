#include <iostream>
#include <vector>
using namespace std;

void printsubstring(vector<int>& arr, vector<int>& ans, int i) {
    if (i == arr.size()) {
        if (ans.size() > 1) {  // need at least 2 elements for differences
            int sum = 0;
            for (int j = 0; j < ans.size() - 1; j++) {
                sum += (ans[j + 1] - ans[j]);
            }
            if (sum % 2 == 0) {
                for (int val : ans) {
                    cout << val << " ";
                }
                cout << endl;
            }
        }
        return;
    }

    // include arr[i]
    ans.push_back(arr[i]);
    printsubstring(arr, ans, i + 1);

    // exclude arr[i]
    ans.pop_back();
    printsubstring(arr, ans, i + 1);
}

int main() {
    vector<int> arr = {1, 2, 3};
    vector<int> ans;
    printsubstring(arr, ans, 0);
}
