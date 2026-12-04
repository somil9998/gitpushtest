#include <iostream>
using namespace std;

int main(){
    //implicit typecasting
//    char u='a';
//    char r = u+6;
//    cout<<r;
   //explicit typecasting
   int num = 10;
  double num2 = 20.5;
   float num3 = num+int(num2);
   cout<<num3;
   return 0;
   
}
