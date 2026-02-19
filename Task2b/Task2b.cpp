#include <iostream>

using namespace std;

int main() {
    int arr[8];
    cout << "Enter 8 integers for the array:\n";
    for (int i = 0; i < 8; ++i) {
        cin >> arr[i];
    }
    int smallest = arr[0];
    int largest = arr[0];
    for (int i = 1; i < 8; ++i) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}
