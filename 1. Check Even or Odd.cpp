#include<iostream>
using namespace std;
int main (){
    int num;
    cout<<"enter the number : ";
    cin>>num;
     if (cin.fail()){
        cout<<"the input is invalid";
        return 1;
      }
     if (num==0){
        cout<<"number is zero"<<endl;
     }
     else if (num%2==0 && num>0){
        cout<<num<<" is a positive even number"<<endl;
    }
    else if (num%2==0 && num<0){
        cout<<num<<" is a negative even number"<<endl;
    }
     else if (num%2!=0 && num>0){
        cout<<num<<" is a positive odd number"<<endl;
    }
    else{
        cout<<num<<" is a negative odd number"<<endl;
    }
    return 0;
}