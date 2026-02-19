#include<iostream>
using namespace std;
int main(){
    int n;
    string s;
    cout<<"String object accessed using array and loop...\n";
    getline(cin,s);
    n=s.length();
    cout<<"The Number of charecter in array is :"<<n;
    cout<<endl;
    for(int i=0; i<s.length(); i++){
        cout<<s[i];
    }
  }
