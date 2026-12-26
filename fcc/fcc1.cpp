#include <iostream>
using namespace std;

int main(){
    int a = 4; 
    int b = 5;

    cout << boolalpha;
    cout <<"A > B: "<<(a>b)<<endl;
    cout <<"A < B: "<<(a<b)<<endl;
    cout <<"A = B: "<<(a==b)<<endl;
    cout <<"A >= B: "<<(a>=b)<<endl;
    cout <<"A <= B: "<<(a<=b)<<endl;
    cout <<"A != B: "<<(a!=b)<<endl;
    //boolalpha is necessary to output t/f instead of 1/0
    cout<< noboolalpha;
    cout << "A > B: "<<(a>b)<<endl;

    //light switch problem using bool
    bool c = 0;
    bool d = 1;

    cout<< boolalpha;
    cout << "C & D: "<< (c&&d)<<endl;
    cout << "C OR D: "<< (c||d)<<endl;
    cout << "NOT C: "<< (!c)<<endl;
    cout << "NOT D: "<< (!d)<<endl;

    int e = 10;
    cout<<"A > B & A > E: "<< ((a>b)&&(a>e)) <<endl;
    cout<<"A > B & A < E: "<< ((a>b)&&(a<e)) <<endl;
    cout<<"A < B & A < E: "<< ((a<b)&&(a<e)) <<endl;
    cout<<"A < B & A > E: "<< ((a<b)&&(a>e)) <<endl;



    return 0;
}