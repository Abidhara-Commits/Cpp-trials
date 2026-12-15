#include <iostream>
using namespace std;

bool isprime(int n){
    if (n<2){
        return false;
    }
    int r;
    for (int i = 2; i*i <= n; i++){
       if (n % i == 0)
       return false;
    }
    return true;

}

int main (){
    int a;
    cout <<"Enter a number"<<endl;
    cin >>a;

    if (isprime(a)==0){
        cout<<"The number is not a prime"<<endl;
    }
    else{
        cout <<"The number is a prime"<<endl;
    }


    return 0;
}