#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main(){
    int a, b, c, temp;
    cout<<"Enter the first number"<<endl;
    cin>>a;
    cout<<"Enter the secomd number"<<endl;
    cin>>b;
    cout<<"Enter the third number"<<endl;
    cin>>c;

       
    if (a > b){temp = a; a = b; b = temp; }
    if (a > c){temp = a; a = c; c = temp; }

    if (b > c){temp = b; b = c; c = temp;}

    cout<<"The order is"<<endl;
    cout<< a <<" < "<< b << " < " << c << endl;


    return 0;
}
