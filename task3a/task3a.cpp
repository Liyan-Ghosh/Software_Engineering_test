#include <iostream>
using namespace std;

int main()
{
    int a[6] = {5,6,7,5,8,9};
    int newa[6];
    int n;
    int index=0;
    cin>>n;
    for(int i=0; i<6; i++)
    {
        if(n != a[i])
        {
            newa[index++] = a[i];
        }
    }

    for(int i=0; i<6; i++)
    {
        if(n == a[i])
        {
            newa[index++] = a[i];
        }
    }


    int max = newa[0];
    int min = newa[0];

    for(int i=0; i<6 ; i++)
    {
        if(max < newa[i])
        {
            max = newa[i];
        }
    }
    for(int i=0; i<6; i++)
    {
        if(min > newa[i])
        {
            min = newa[i];
        }
    }

    for(int i=0; i<6; i++)
    {
        cout<< newa[i] << " ";
    }
    cout<< endl;

    cout<< "Maximum Value: "<< max<< endl;
    cout<< "Minimum Value: "<<min << endl;

    cout<< "Difference : "<< max-min;
}

