#include<iostream>
using namespace std;
int main (){
    int  num1,num2;
    int grade;
    cout<<"enter the total number :";
    cin>>num1;
    cout<<"enter the obtain : ";
    cin>>num2;
             float persentage=(num2*100)/num1;

     if (persentage>=91 && persentage<=100){
        cout<<"the grade is  A"<<endl;
     }
      else if (persentage>=81 && persentage<=90){
        cout<<"the grade is  B"<<endl;
     }
     else if (persentage>=71 && persentage<=80){
        cout<<"the grade is c "<<endl;
     }
     else if (persentage>=61 && persentage<=70){
        cout<<"the grade is  D"<<endl;
     }
     else if (persentage>=51 && persentage<=60){
        cout<<"the grade is E "<<endl;
     }
     else{
        cout<<"the grade is f "<<endl;
     }
}
