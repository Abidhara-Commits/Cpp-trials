#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double a;
    cout<<"Enter a number"<<endl;
    cin >>a;
    //the floor function florrs it down to the nearest low no
    cout<<"The number floored is: "<<floor(a)<<endl;
    cout<<"The number ceiled is: "<<ceil(a)<<endl;
    
    //absolute value
    cout<<"The absolute value is: "<<abs(a)<<endl;
    //power function
    double b;
    cout<<"Enter a power/exponent"<<endl;
    cin>>b;
    //in power function the first number is the base and the second is the power
    cout<<"The power  value is "<< pow(a,b)<<endl;
    //the log function tries to find what 'e' must be powered by to get that number.
    cout<<"The log of the first number is: "<<log(a)<<endl;
    if (isnan(log(a)))
    {
        cout <<"You entered a negative base"<<endl;
    }
    
    


    return 0;
}