#include<iostream>
using namespace std;
int main (){
    int unit ,rate;
    cout<<"enter the units : ";
    cin>>unit;

    if (unit>=0 && unit<=100){
                    rate=10;
        cout<<"your bill is according to 10 rupess"<<endl;
    }
     else if (unit>=101 && unit<=200){
                    rate=20;
        cout<<"your bill is according to 20 rupees"<<endl;
    }
      else if (unit>=201 && unit<=300){
                      rate=30;
        cout<<"your bill is according to 30 rupees"<<endl;
    }
     else if (unit>=301 && unit<=400){
                      rate=40;
        cout<<"your bill is according to 40 rupees"<<endl;
    }
    else {
                      rate=50;
        cout<<"your bill is according to 50 rupees"<<endl;
    }   
    int bill = unit * rate;
    cout<<bill;
}