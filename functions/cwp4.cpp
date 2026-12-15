#include <iostream>
using namespace std;

int largest(int a, int b, int c){
    int temp; 
    if (a > b){temp = a; a = b; b = temp; }
    if (a > c){temp = a; a = c; c = temp; }
    if (b > c){ temp = b; b = c; c = temp; }
    return c;
}
int smallest(int a, int b, int c){
    int temp; 
    if (a < b){temp = a; a = b; b = temp; }
    if (a < c){temp = a; a = c; c = temp; }
    if (b < c){ temp = b; b = c; c = temp; }
    return c;
}

int main (){
    int a, b, c;
    cout <<"num1"<<endl;
    cin>>a;
    cout <<"num2"<<endl;
    cin>>b;
    cout <<"num3"<<endl;
    cin>>c;

    cout <<"Largest is "<< largest(a ,b ,c) <<"Smallest is"<< smallest(a ,b ,c)<<endl;

    return 0;
}