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
    double c = a / b;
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
        cout<< "The result is "<<add(a, b);
    }
    else if(c == '-'){
        cout<< "The result is "<<sub(a, b);
    }
    else if(c == '*'){
        cout<< "The result is "<<mul(a, b);
    }
    else if(c == '/'){
        cout<< "The result is "<<div(a, b);
    }
    else {
        cout <<"Invalid input, try again later."<<endl;
    }

    return 0;
}
