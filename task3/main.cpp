
#include <iostream>

using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5, 2, 3, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int targetNumber;
    cout << "Enter a number to move to the end: ";
    cin >> targetNumber;

    // Move target numbers to the end
    int i = 0, j = n - 1;
    while (i <= j) {
        if (arr[i] == targetNumber) {
            swap(arr[i], arr[j]);
            j--;
        } else {
            i++;
        }
    }

    // Find max and min excluding target numbers
    int maxNum = INT_MIN, minNum = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (arr[i] != targetNumber) {
            maxNum = max(maxNum, arr[i]);
            minNum = min(minNum, arr[i]);
        }
    }

    cout << "Maximum value (excluding " << targetNumber << "): " << maxNum << endl;
    cout << "Minimum value (excluding " << targetNumber << "): " << minNum << endl;
    cout << "Difference: " << maxNum - minNum << endl;

    return 0;
}
