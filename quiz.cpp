#include <iostream>
using namespace std;

int main(){
    int x, e;
    int y = 1234;
    double z = 20000;//current balance
    double d;
    cout <<"Enter a password "<< endl;
    cin >>x;


    
    if (x == y){

    cout << "Welcome"<<endl;
    int a, b, c;
    cout<<"1. deposit"<<endl;
    cout<<"2. withdraw"<<endl;
    cin >> a;

    if (a = 1){
        cout <<"How many 100 birr notes"<<endl;
        cin >> b;
        cout <<"How many 200 birr notes"<<endl;
        cin >> c;

        d =  z + (100*b) + (200*c);
        cout<< "Your total balance is: "<< d <<endl;
    }

    else if {
        cout <<"How much you want to Withdraw: ";
        cin >> e;
        double f = d - e;
        cout <<"Transaction succesful"<< endl;
        cout <<"Your current balance is"<< f<< endl;
    }
    
    }

    else {
        cout << "incorrect password. Please try again "<< endl;

    }

    return 0;
}