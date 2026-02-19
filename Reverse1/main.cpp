#include <iostream>

using namespace std;

int main()
{
    int arr[10];
    cout << "Enter array elements:" << endl;
    for (int i = 0; i < 10; i++)  // Change `i <= 10` to `i < 10`
        cin >> arr[i];

   cout << "\nThe reverse form of the array is: ";
    for (int i = 10 - 1; i >= 0; i--)
        cout << arr[i] << " ";

    return 0;
}
