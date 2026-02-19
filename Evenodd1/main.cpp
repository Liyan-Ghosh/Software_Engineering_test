#include<iostream>

using namespace std;
int main()
{
   int arr[10]; int i;
   int even = 0, odd = 0;
   cout<<" Array Elements: ";
   for(i=0; i<10; i++)
      cin>>arr[i];
   for(i=0; i<10; i++)
   {
      if(arr[i]%2==0)
         even++;
      else
         odd++;
   }
   cout<<"Total Even Numbers = "<<even;
   cout<<"Total Odd Numbers = "<<odd;
   cout<<endl;
   return 0;
}
