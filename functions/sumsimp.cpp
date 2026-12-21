#include <iostream>
using namespace std;

double sum(double x, double y){
    x = x + 10;
    double z = x + y;
    return z;
}

int main (){
    double x, y;
    int a = 4;
    int b = 20;
    cout <<"Enter num1"<<endl;
    cin >>x;
    cout <<"Enter num2"<<endl;
    cin >> y;

    cout << "The sum is "<< sum(x,y)<<endl;
    cout<< "preset sum "<< sum(a,b)<<endl;

    return 0;
}