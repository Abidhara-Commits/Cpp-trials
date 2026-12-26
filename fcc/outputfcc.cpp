#include <iostream>
#include <ios>
#include <iomanip>
using namespace std;

// In this file I am learning output manipulation using ios and iomanip libraries

int main(){


/*
flush shows things quickly and fast

setw vs no setw. Setw means set width.

we can also use setfill to fill in the emptyspace between the texts

showpos [needs to be disabled after by noshowpos like boolalpha] shows '+' in positive numbers

same goes for uppercase and nouppercase

we can use 'scientific' to show numbers using scientific notation

we can use 'setprecision' to show the precision for double dts
*/
    int a,b;
    string c,d;
    cout<<"Enter your name"<<endl;
    cin>>c;
    cout<<"Enter your age"<<endl;
    cin>>a;
    cout<<"Enter your name"<<endl;
    cin>>d;
    cout<<"Enter your age"<<endl;
    cin>>b;
    
    cout<<left;
    //left alligned
    int x = 10;

    cout<<setfill('*');
    cout<<setw(x)<<"Name"<<setw(x)<<"Age"<<endl;
    cout<<setw(x)<<c<<setw(x)<<a<<endl;
    cout<<setw(x)<<d<<setw(x)<<b<<endl;
    cout<<setfill(' ');

    a = 34;
    b = -45;
    cout<<showpos;
    cout <<"A: "<<a<< " B: "<<b<<endl;
    cout<<noshowpos;

    /*cout<<uppercase;
    cout<<"Name1: "<<c<<endl;
    cout<<"Name2: "<<d<<endl;
    this doesn't worl becasue 'uppercase' works with compiler generated texts like e in 
    scientific notations.  
    */


    return 0;
}