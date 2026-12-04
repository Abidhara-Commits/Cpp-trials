#include <iostream>
#include <cmath>
using namespace std;

long long fact(int n){
    long long r = 1;
    if(n == 0){
        r = 0;
    }
    else if (n < 0){
        r = 0;
    }

    for(int i = 1; i<=n; ++i){
        r = i*r;
    }
    return r;
}

int main(){
    int a;
    cout<<"Enter a number"<<endl;
    cin >>a;
    cout<<"The factorial is "<< fact(a)<< endl;

    return 0;
}