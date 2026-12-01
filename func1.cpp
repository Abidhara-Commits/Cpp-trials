#include <iostream>
#include <cmath>
#include <string>
using namespace std;


int main(){
    string a, b;
    cout<< "Enter a word" << endl;
    cin>> a;

    b = a;
    for (char& c : b){
        c = static_cast<char>(toupper(static_cast<char>(c)));
    }
    cout<< b<<" Is in uppercase now";

    return 0;
}