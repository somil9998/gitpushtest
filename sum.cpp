#include<iostream>
using namespace std;
int dis();
int verify();
int 
main(){
    //calculating the quardratic delta 
    dis();
    verify();
    int a,b,c;
    int delta;
    cout<<"enter the value of a,b,c"<<endl;
    cin>>a>>b>>c;
    delta = b*b-4*a*c;
    cout<<"the value of delta is: "<<delta<<endl;
    return 0;

}
int dis(){
    int a,b,c;
int delta =  b*b-4*a*c;

    if (delta>=0){
        cout<<"the roots are real and distinct"<<endl;

    }
    else{
        cout <<"the are imaginary"<<endl;

    }

return 0;
}
int verify(){
    int a,b,c;
    int delta =  b*b-4*a*c;
    if (delta>=0){
        cout<<"the roots are real and distinct"<<endl;

    }
    else{
        cout <<"the are imaginary"<<endl;

    }
    return 0;
}