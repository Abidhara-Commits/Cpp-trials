#include <iostream>
#include <limits>
using namespace std;


//practice with the limits library
int main(){

    /*min() shows the lowest possible +ve number for double and long double,while for integers
    int shows the lowest possible integer that the dt int can store which is "-2147483648"

    lowest() shows the lowest most negative number for both int and souble dts
    */
    cout<<uppercase;
    cout<<"The range for int is : "<< numeric_limits<int>::min() <<" to "<< numeric_limits<int>::max() <<endl;
    cout<<"The range for short int is : "<< numeric_limits<short int>::min() <<" to "<< numeric_limits<short int>::max() <<endl;
    cout<<"The range for long int is : "<< numeric_limits<long int>::min() <<" to "<< numeric_limits<long int>::max() <<endl;
    cout<<"The range for unsigned int is : "<< numeric_limits<unsigned int>::min() <<" to "<< numeric_limits<unsigned int>::max() <<endl;
    cout<<"The range for long long int is : "<< numeric_limits<long long int>::min() <<" to "<< numeric_limits<long long int>::max() <<endl;
    cout<<"The range for unsigned long long int is : "<< numeric_limits<unsigned long long int>::min() <<" to "<< numeric_limits<unsigned long long int>::max() <<endl;
    cout<<"The range for double is : "<< numeric_limits<double>::min() <<" to "<< numeric_limits<double>::max() <<endl;
    cout<<"The range for long double is : "<< numeric_limits<long double>::min() <<" to "<< numeric_limits<long double>::max() <<endl;


    cout<< endl;
    cout<<endl;

    cout<<"The lowest int is "<<numeric_limits<int>::lowest()<<endl;
    cout<<"The lowest short int is "<<numeric_limits<short int>::lowest()<<endl;
    cout<<"The lowest unsigned int is "<<numeric_limits<unsigned int>::lowest()<<endl;
    cout<<"The lowest long int is "<<numeric_limits<long int>::lowest()<<endl;
    cout<<"The lowest long long int is "<<numeric_limits<long long int>::lowest()<<endl;
    cout<<"The lowest long long int is "<<numeric_limits<long long int>::lowest()<<endl;
    cout<<"The lowest double is "<<numeric_limits<double>::lowest()<<endl;
    cout<<"The lowest long double is "<<numeric_limits<long double>::lowest()<<endl;

    cout<< nouppercase;

    

    return 0;
}