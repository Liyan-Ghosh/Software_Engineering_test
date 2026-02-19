#include <iostream>

using namespace std;

int main() {
    int arr[4][5];
    int sum = 0;

    cout << "Enter the elements:";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            if (i == 0|| i == 3 || j == 0 || j == 4) {
                sum += arr[i][j];
            }
        }
    }

    cout << "Summation is: " << sum << endl;

    return 0;
}
