#include<iostream>
using namespace std;
int main (){
    string colour;
    cout<<"enter the signal colour : ";
    cin>>colour;
    if(colour=="red"){
        cout<<"stop";
    }
      else if(colour=="green"){
                cout<<"go";
    }
    else{
                cout<<"start";
    }
}