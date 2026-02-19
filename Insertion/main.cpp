#include <iostream>

using namespace std;

int main()
{
    int i,k,n=10,mimo[10]={1,2,3,4,5,6,7,8,9,10};
    mimo[n++]=100;

         for(i=n;i>0;i--){
         mimo[i]=mimo[i-1];

  }
   mimo[0]=300;
       n++;
      k=5;
    for(i=n;i>k;i--)
{
       mimo[i]=mimo[i-1];
}
        mimo[k]=200;
      n++;


    cout << "Array After Addition:" ;
        for(i=0;i<n;i++){
       cout<<mimo[i]<< " " ;
} cout<<endl;

return 0;
}
