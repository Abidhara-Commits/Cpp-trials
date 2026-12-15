#include <iostream>
using namespace std;

char isgrade(int a){
    char x;
    if (a>=90){
        x = 'A';
    }
    else if (a>=70){
        x = 'B';
    }
    return x;
}

int main(){
    int a;
    cout <<"Enter your grade in numbers"<<endl;
    cin>>a;

    cout <<isgrade(a)<<endl;
    return 0;
}