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

    int min = arr[0];
    for (int i = 1; i < n; i++) { // Start from second element
        if (min > arr[i]) {
            min = arr[i];
        }
    }

    cout << "The minimum element in the array is: " << min << endl;
    return 0;
}
