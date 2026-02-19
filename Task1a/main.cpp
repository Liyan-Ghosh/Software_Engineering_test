#include <iostream>

using namespace std;

int main(){
    int s ;
    cin>>s;
    int a[s];
    int sum=0;
    for(int i=0; i<s; i++){
        cin>>a[i];
    }
    for(int i=0; i<s; i++){
        if(i % 2 != 0){
            sum = sum + a[i];
        }
    }
    cout<< "Sum:"<<sum <<endl;
    cout<< "Average:"<< sum/(s/2)<<endl;
    if(sum % 2 == 0){
        cout<< "Sum is Even"<<endl;
    }
    else{
        cout<< "Sum is Odd"<< endl;
    }
   return 0;
}
