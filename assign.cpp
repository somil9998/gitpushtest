#include<iostream>
using namespace std;
int main(){
    int v,c;
   cout<<"enter the rows"<<endl;
    cin>>v;
    cout<<"enter the columns"<<endl;
    cin>>c;
    cout <<"enter the elements"<<endl;
    int arr[v][c];
    for(int i=0;i<v;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }

     for(int i=0;i<v;i++){
        cout<<"+-----------------+"<<endl;
        for(int j=0;j<c;j++){
           cout<<"the arr is "<<arr[i][j]<<" "<<endl;
        }
      
    }
    return 0;
}