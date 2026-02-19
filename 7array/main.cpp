#include <iostream>
using namespace std;

int main() {
    int arr[7];
    cout << "7 numbers array= ";
    for (int i = 0; i < 7; i++) {
        cin >> arr[i];
    }
    int smallest = arr[0], secondSmallest = arr[0];
    int largest = arr[0], secondLargest = arr[0];
    for (int i = 1; i < 7; i++) {
        if (arr[i] < smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < secondSmallest && arr[i] != smallest) {
            secondSmallest = arr[i];
        }

        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    cout << "Second smallest number: " << secondSmallest << endl;
    cout << "Second largest number: " << secondLargest << endl;

    return 0;
}

