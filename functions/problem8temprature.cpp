#include <iostream>
#include <cmath>
using namespace std;

double ctof(double c){
    double f = (c * 9.0 / 5.0) + 32 ;
    return f;
}
double ftoc(double f){
    double c = (f - 32) * 5.0 / 9.0 ; 
    return c;
}
int main(){
    int a;
    double b;
    cout<<"Hello! what would you like to convert to?"<< endl;
    cout<<"1. Farhenheit"<<endl;
    cout<<"2. Celsius"<<endl;
    cin>>a;
    if (a == 1){
        cout<<"Enter the temprature in celsius"<<endl;
        cin>>b;
        cout <<"The Temprature is "<< ctof(b)<<endl;
    }
    else if (a == 2){
        cout<<"Enter the temprature in Fahrenheit"<<endl;
        cin>>b;
        cout <<"The Temprature is "<< ftoc(b)<<endl;
    }
    else{
        cout<<"Incorrect input"<< endl;
    }

    return 0;
}