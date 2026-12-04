#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter three sides of triangle : a b c" <<endl;
    cin>>a>>b>>c;
    if (a+b>c && a+c>b && b+c>a){
        cout<<"triangle is scaline"<<endl;}
   else 
    {
          cout<<"triangle is not scaline"<<endl;
     }
     return 0;}
  