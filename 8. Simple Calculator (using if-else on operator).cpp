#include<iostream>
using namespace std;
int main (){
    int  num1,num2;
    char op;
    cout<<"enter the first number :";
    cin>>num1;
    cout<<"enter the opration : ";
    cin>>op;
    cout<<"enter the number : ";
    cin>>num2;
     if (op=='+'){
        cout<< num1 <<"+"<< num2<<"="<<num1+num2<<endl;
     }
      else if (op=='-'){
        cout<<num1<<"-"<<num2<<"="<<num1-num2<<endl;
     }
     else if (op=='*'){
        cout<<num1<<"*"<<num2<<"="<<num1*num2<<endl;
     }
     else if (op=='/'){
        cout<<num1<<"/"<<num2<<"="<<num1/num2<<endl;
     }
     else if (op=='%'){
        cout<<num1<<"%"<<num2<<"="<<num1%num2<<endl;
     }
     else{
        cout<<"invalid input"<<endl;
     }
}
