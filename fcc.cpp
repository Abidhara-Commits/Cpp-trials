#include <iostream>
using namespace std;

int main(){
    int a = 1;
    signed int b = 2;
    //if you put a negative number in a unsigned int it will revert back from 65536 and substract then output.
    short unsigned int c = -4;
    short  signed int d = 4;
    //there is no such thing as "Short short" but there is long long 
    long int e = 4;
    long long f  = 5;
    
    // a long double has 16 bytes which mogs long int
    cout <<sizeof(long double)<<endl;
    cout <<sizeof(double)<<endl;
    cout <<sizeof(float)<<endl;
    cout <<sizeof(bool)<<endl;
    bool z = true;
    cout << z << " "<<sizeof(z)<< " "<< boolalpha << z<<endl;
    cout << noboolalpha;
    /*noboolalpha is needed because boolalpha is sticky to std::cout and unless it gets tuened
    off it continue s for the rets of the program*/  
    bool x = false;
    cout << x << " "<<sizeof(x)<< " "<< boolalpha << x<<endl;



    /*a precision is the numbers  after a dot. 
    A float has 7 precision points and double has 15
    So again double mogs.

    Another thing is there is no such thing as "long float" only "long double"

    the weakness of both is that there is no such thing as signed or unsigned double/float

    also float allows division by 0
    */ 


    cout << a <<" "<< b<<" " << c<<" "<< d <<" "<< e <<" "<< f <<" "<< endl;
    cout << sizeof(a)<< " "<<sizeof(b)<< " "<<sizeof(c)<< " "<<sizeof(d)<< " "<<sizeof(e)<< " "<<sizeof(f)<< " "<<endl;
   
    char character1 = 'E';
    cout << character1<< " " <<sizeof(character1)<<" "<< static_cast<int>(character1)<<endl;
    

    // "Auto" allows compiler to choose the dt for you

    auto auto1 = 1;
    auto auto2 = 2.0;
    auto auto3 = true;
    auto auto4 = 1.0f;
    auto auto5 = 'e';
    //we can add modifiers in auto like long, unsigned etc. when you hover you can see the types
    auto auto6 = 6ul;
    auto auto7 = 123ull;

    cout<< auto1 << " "<<auto2 << " "<<auto3 << " "<<auto4 << " "<<auto5 << " "<<auto6 << " "<<auto7 <<endl;
    cout<< sizeof(auto1 ) << " "<<sizeof(auto2) << " "<<sizeof(auto3) << " "<<sizeof(auto4) << " "<<sizeof(auto5) << " "<<sizeof(auto6)<< " "<<sizeof(auto7)<<endl;

    
    return 0;
}