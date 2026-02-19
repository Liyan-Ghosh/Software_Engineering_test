#include<iostream>
using namespace std;
int main ()
{
   int a[8];
    int small =a[0];
    int large =a[0];
    for(int i=0; i<8; i++){
        cin>>a[i];
    }
    for(int i=0; i<8; i++){
        if(small > a[i]){
            small = a[i];
        }
    }
    for(int i=0; i<8; i++){
        if(large < a[i]){
            large = a[i];
        }
    }

    cout << "Largest element : " << large<<endl;
    cout << "Smallest element : " << small<<endl;
    return 0;
}
