#include<iostream>
using namespace std;
int main (){
    float height,weight;
    cout<<"enter the height : ";
    cin>>height;
    cout<<"enter the weight : ";
    cin>>weight;
    float bmi= weight/(height*height);
    cout<<bmi<<endl;
    if (bmi<18.5){
        cout<<"underweight";
    }
     else if (bmi<25){
        cout<<"normal";
    }
      else if (bmi<30){
        cout<<"overweight";
    }
    else {
        cout<<"obese";
    }   
}