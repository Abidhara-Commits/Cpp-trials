#include <iostream>
using namespace std;

double sum(double x, double y){
    double z = x + y;
    return z;
}
int main (){
    double x, y;
    cout <<"Enter num1"<<endl;
    cin >>x;
    cout <<"Enter num2"<<endl;
    cin >> y;

    cout << "The sum is "<< sum(x,y)<<endl;

    return 0;
}