#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter the age : ";
    cin>>age;

     if(age>0 && age<20){
     cout<<"children-50% discount"<<endl;
     }
       else if(age>=20 && age<=35){
     cout<<"Adult-No discount"<<endl;
     }
     else if(age>=36 && age<=60){
     cout<<"Senior-30% discount"<<endl;
     }
     else{
         cout<<"invalid input"<<endl;
     }
     }
