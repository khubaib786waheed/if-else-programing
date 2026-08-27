#include<iostream>
using namespace std;
int main (){
    string username,password;
    cout<<"enter the username : ";
    cin>>username;
    cout<<"enter the password : ";
    cin>>password;
    if (username=="admin" && password=="1234"){
        cout<<"login succesfull";
    }
        else if (username=="admin" && password!="1234"){
            cout<<"password is incorret";
        }
         else if (username!="admin" && password=="1234"){
            cout<<"username is incorrect";
        }
        else{
            cout<<"login failed";
        }
    }