#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int sumd(int n){
    n = abs(n);
    int sum = 0;

    while(n>0){
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main(){
    int a;
    cout <<"Enter a number"<<endl;
    cin >>a;
    
    cout<<"Sum of digits"<<sumd(a)<<endl;

    return 0;
}