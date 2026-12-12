#include <iostream>
using namespace std;

int main (){
    int a, b;
    cout <<"Enter a number"<<endl;
    cin >>a;
    cout <<"Enter another number"<<endl;
    cin >>b;

    if (a>b){
        cout << a <<">"<<b <<endl;
    }
    else if(a<b){
        cout << a <<"<"<<b <<endl;
    }    
    else{
        cout << a <<"="<< b <<endl;
    }    

    return 0;
}