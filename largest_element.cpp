#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "The elements of the array are: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int max = arr[0];
    for (int i = 1; i < n; i++) { // Start from second element
        if (max < arr[i]) {
            max = arr[i];
        }
    }

    cout << "The maximum element in the array is: " << max << endl;
    return 0;
}
