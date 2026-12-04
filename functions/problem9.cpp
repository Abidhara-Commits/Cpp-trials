#include <iostream>
#include <cmath>
using namespace std;

double add(double a, double b){
    double c = a + b;
    return c;
}
double sub(double a, double b){
    double c = a - b;
    return c;
}
double mul(double a, double b){
    double c = a * b;
    return c;
}
double div(double a, double b){
    int c = a / b;
    return c;
}

int main(){
    double a,b;
    char c;
    cout <<"Enter the first number"<<endl;
    cin >>a;
    cout <<"Enter the second number"<<endl;
    cin >>b;
    cout <<"Enter an operator"<<endl;
    cin>> c;

    if(c == '+'){
        cout<< add(a, b);
    }
    else if(c == '-'){
        cout<< sub(a, b);
    }
    else if(c == '*'){
        cout<< mul(a, b);
    }
    else if(c == '/'){
        cout<< div(a, b);
    }
    else {
        cout <<"Invalid input"<<endl;
    }

    return 0;
}
