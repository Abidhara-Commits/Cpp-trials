#include <iostream>
using namespace std;

void change(int *x){
    cout << *x<<endl;
    *x = 50;
    cout<< *x<<endl;
}

void ch2(int *x){
    cout << *x<<endl;
    *x = 30;
    cout <<*x<<endl;
}


int main(){
    int a = 20;
    cout <<a<<endl;
    change(&a);
    cout<< a<<endl;
    cout<< &a <<endl;
    change(&a);
    ch2(&a);
    cout<< a<<endl;
    cout<< &a<<endl;


    return 0;
}