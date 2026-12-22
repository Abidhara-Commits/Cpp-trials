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
double ktoc(double f){
    double c =  f - 273.15; 
    return c;
}
double ctok(double f){
    double c = f + 273.15 ; 
    return c;
}
double ktof(double f){
    double c =  ktoc(f) * (9.0/5.0) + 32; 
    return c;
}
double ftok(double f){
    double c = ktoc(f) * (5.0/9.0) + 273.15 ; 
    return c;
}
int main(){
    int a;
    double b;
    cout<<"Hello! what would you like to convert to?"<< endl;
    cout<<"1. Celsius to Farhenheit"<<endl;
    cout<<"2. Farhenheit to Celsius"<<endl;
    cout<<"3. kelvin to Celsius"<<endl;
    cout<<"4. Celsius to Kelvin"<<endl;
    cout<<"5. Farhenheit to Kelvin"<<endl;
    cout<<"6. Kelvin to Farhenheit"<<endl;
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
    else if (a == 3){
        cout<<"Enter the temprature in kelvin"<<endl;
        cin>>b;
        cout <<"The Temprature is "<< ktoc(b)<<endl;
    }
    else if (a == 4){
        cout<<"Enter the temprature in celsius"<<endl;
        cin>>b;
        cout <<"The Temprature is "<< ctok(b)<<endl;
    }
    else if (a == 5){
        cout<<"Enter the temprature in Fahrenheit"<<endl;
        cin>>b;
        cout <<"The Temprature is "<< ftok(b)<<endl;
    }
    else if (a == 6){
        cout<<"Enter the temprature in Kelvin"<<endl;
        cin>>b;
        cout <<"The Temprature is "<< ktof(b)<<endl;
    }
    else{
        cout<<"Incorrect input"<< endl;
    }

    return 0;
}