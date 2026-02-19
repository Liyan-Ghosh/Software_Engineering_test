#include <iostream>

using namespace std;

int main()
{int m,n;
cout<< "Enter the rows: ";
cin>>m;
cout<<"Enter the coloumn: ";
cin>>n;
int mimo[m][n];
int sum=0;
cout<<"Enter the elements:";
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>mimo[i][j];
        sum+=mimo[i][j];

    }
}
    cout << "Sum all" <<sum << endl;
    return 0;
}
