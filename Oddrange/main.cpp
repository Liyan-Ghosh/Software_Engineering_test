#include <iostream>
using namespace std;
void printOdd(int min,int max)
{

    for (int i = min; i<= max; i++)
    {
        if(i%2!=0)
        {
            cout << i << " ";

        }

    }
}
int main ()
{


    printOdd(12,23);

    return 0;
}
