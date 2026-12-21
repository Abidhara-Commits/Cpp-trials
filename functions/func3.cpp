#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int tofar(double a, double b){
    a = (b * (9.0/5.0))+32;
    return a;
}
int tocel(double c, double d){
    c = (d - 32)*(5.0/9.0);
    return c;
}

int main(){
    int e;
    double temp;
    cout<<"Enter a form of measurment"<<endl;
    cout<<"1. Celsius"<<endl;
    cout<<"2. Farhaneit"<<endl;
    cin >> e;
if (e==1){
        cout<<"Enter temperature: ";
        cin >> temp;
        double f = tofar(0, temp);
        cout<<f<<" Farhenheit"<<endl;
    }
    else if (e==2){
        cout<<"Enter temperature: ";
        cin >> temp;
        double g = tocel(0, temp);
        cout<<g<<" Celsius"<<endl;
    }
    else {
        cout<<"Try again"<<endl;
    }
    return 0; 
}