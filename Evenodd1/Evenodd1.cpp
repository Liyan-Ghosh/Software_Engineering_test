#include<iostream>

using namespace std;
int main()
{
   int arr[10]; int i;
   int evenCount = 0, oddCount = 0;
   cout<<" Array Elements: ";
   for(i=0; i<10; i++)
      cin>>arr[i];
   for(i=0; i<10; i++)
   {
      if(arr[i]%2==0)
         evenCount++;
      else
         oddCount++;
   }
   cout<<"Total even Numbers:"<<evenCount<< endl;
   cout<<"Total odd Numbers : "<<oddCount<< endl;

   return 0;
}
