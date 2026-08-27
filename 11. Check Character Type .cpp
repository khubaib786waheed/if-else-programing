#include<iostream>
using namespace std;
int main (){
    char a;
    cout<<"enter the input type : ";
    cin>>a;
    if (a>='a' && a<='z'){
        cout<<" the input is lower case charcter";
    }
        else if (a>='A' && a<='Z'){
            cout<<"the input is upper case character";
        }
         else if (a>='0' && a<='9'){
            cout<<"the input is digit";
        }
        else{
            cout<<"speical chracter";
        }
    }