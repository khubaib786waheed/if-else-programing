#include<iostream>
using namespace std;
 int main (){
    int n;
    cout<<"enter the number : ";
    cin>>n;
    bool prime=true;
    if (n<2)
    {
       prime=false;
    }
    else{
     for(int i=2;i<n;i++){
        if(n%i==0){
             prime=false;
            break;
        }
     }
    }
    if(prime==true){
        cout<<"the number is prime number";
    }
    else{
         cout<<"the number is not  prime number";
    }
    }
 