#include<iostream>
using namespace std;
int main() {
    int time;
    cout<<"enter the refrence: ";
    cin>>time;
    if(time>=5){
        cout<<"over";
    }
    else if(time==1){
        cout<<"hattrik";
    }
    else if(time<=5){
        cout<<"limit";
    }
    else{
        cout<<"under limit";
    }

    return 0;
}