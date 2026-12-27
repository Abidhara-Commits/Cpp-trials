#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main(){
    int n, a;
    double m;
    string term;
    cout<<"Enter the number of people participating in the equb"<<endl;
    cin>> n;
    cout<<"How much does each participant put down every term?"<<endl;
    cin>>m;

    cout<< "what is the length of the term"<<endl;
    cout<<"1.Daily"<<endl;
    cout<<"2.weekly"<<endl;
    cout<<"3.monthly"<<endl;
    cout<<"4.yearly"<<endl;
    cout<< "choice : ";
    cin>> a;

    if (a == 1){
        cout<<"So "<< n << " participants will put money down daily for s"<< n <<" days to complete a cycle."<<endl;
    }
    else if (a == 2){
        cout<<"So "<< n << " participants will put money down weekly for "<< n <<" weeks to complete a cycle."<<endl;
    }
    else if (a == 3){
        cout<<"So "<< n << " participants will put money down monthly for "<< n <<" months to complete a cycle."<<endl;
    }
    else if (a == 4){
        cout<<"So "<< n << " participants will put money down yearly for "<< n <<" years to complete a cycle."<<endl;
    }
    else {
        cout<<"Sorry we don't offer that kind of service"<<endl;
        cout<<"Better luck next time"<<endl;
    }




    
    
    return 0;
}
