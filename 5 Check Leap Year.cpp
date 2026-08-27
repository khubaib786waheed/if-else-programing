#include<iostream>
using namespace std;
int main (){
    int year;
    cout<<"enter the year : ";
    cin>>year;
    if (year%400==0 || year%4==0 && year%100!=0){
        cout<<year <<" the year is leap year ";
    }
else {
    cout<<year <<" this year is not leap year";
}
}
