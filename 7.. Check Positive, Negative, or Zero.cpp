#include<iostream>
using namespace std;
int main() {
    int num;
    cout<<"enter the number : ";
    cin>>num;
    if (num==0){
        cout<<num<<" the number is zero ";
    }
    else if(num<0){
    cout<<num<<" number is negitive ";
}
else{
    cout<<num<<" the number is positive ";
}
}