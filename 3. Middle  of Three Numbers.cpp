#include<iostream>
using namespace std;
int main (){
    int num1,num2,num3;
    cout<<"enter the first number : ";
    cin>>num1;
    cout<<"enter the second number : ";
    cin>>num2;
    cout<<"enter the third number : ";
    cin>>num3;
    if ((num1>num2 && num1<num3) || (num1>num3 && num1<num2)){
        cout<<num1<<" is the middle number between "<<num2<<" and "<<num3<<endl;
    }

    else if ((num2>num1 && num2<num3)||(num2>num3 && num2<num1)){
        cout<<num2<<" is the middle number between "<<num1<<" and "<<num3<<endl;
    }
    else{
        cout<<num3<<" is the middle number between "<<num1<<" and "<<num2<<endl;
    }
    return 0;
}