
#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    char a;
     cout<<"enter the operator (+,-,*,/)"<<endl;
    cin>>a;
    cout<<"enter two numbers"<<endl;
    cin>>num1>>num2;
    if (a=='+'){
        cout<<num1+num2<<endl;
    }
    else if (a=='-'){
        cout<<num1-num2<<endl;
    }
    else if (a=='*'){
        cout<<num1*num2<<endl;
    }
    else if (a=='/'){
        cout<<num1/num2<<endl;
    }
    else{
        cout<<"invalid operator"<<endl;
    }
    return 0;
}
