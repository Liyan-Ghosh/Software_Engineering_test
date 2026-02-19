#include <iostream>

using namespace std;

int main()
{
    int arr[10];
    cout << "Enter array elements:" << endl;
    for (int i = 0; i < 10; i++)
        cin >> arr[i];

   cout << "The reverse form of the array is: ";
    for (int i = 10 - 1; i >= 0; i--)
        cout << arr[i] << " ";

    return 0;
}
