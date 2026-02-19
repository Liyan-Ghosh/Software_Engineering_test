#include <iostream>

using namespace std;

int main() {

    int n;
    cin>>n;
    int a[n];
    int sum =0;
    for(int i=0; i<n;i++){
        cin>>a[i];

    }

   for (int i = 0; i < n; i++) {
        if(i%2 !=0){
            sum = sum+a[i];

    }
}
    cout << "Sum: " << sum << endl;
    cout << "Average: " << sum/(n/2) << endl;
    if(sum % 2 == 0 )

 {cout<< "Even"  << endl;

 }else
{cout<< "odd"  << endl;

 }}


