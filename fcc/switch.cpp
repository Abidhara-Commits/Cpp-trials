#include <iostream>
#include <string>
using namespace std;

int main(){
    int a;
    cout<<"Enter your age"<<endl;
    cin>> a;

    switch (a){
        case 21 :  {
            cout<<"you can drink"<<endl;
        }
        break;
        case 10: {
            cout<<"you can't drink"<<endl;
        }
        break;
        default:{ 
            cout<<"What are you doing drinking anyway?"<<endl;
        }
        break;
    }
    //I think switch is inferior to if-else statements
    int e;
    cout <<"Are you good at AI and github"<<endl;
    cout<<"1. Yes"<<endl;
    cout<<"2. No"<<endl;
    cin>> e;

    (e==1) ? (cout<<"Good"<<endl) : (cout<<"We decline"<<endl);

    return 0;
}