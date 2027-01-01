#include <iostream>
using namespace std;

void weird(short int a, short int b){
    auto result = a + b;
    cout <<"The sum of the 2 is"<< result<<endl;
    cout<<"The size of the sum is "<< sizeof(result)<<endl;
}
void weir2(char a, char b){
    char c = a + b;
    auto result = a + b;
    cout <<"The sum of the 2 as a char is "<< result<<endl;
    cout<<"The output as a char is "<< c <<endl;
    cout<<"The size is "<< sizeof(result)<<endl;
}

int main(){
    int a, b;
    cout<< "Enter num1"<<endl;
    cin>>a;
    cout<< "Enter num2"<<endl;
    cin>>b;

    weird(a,b);
    weir2(a,b);
    
    return 0;
}