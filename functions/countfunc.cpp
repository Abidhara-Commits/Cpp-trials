#include <iostream>
using namespace std;

double max(int a, int b,int c, int d,int e){
    int temp;
    if (a > b){temp = a; a = b; b = temp; }
    if (a > c){temp = a; a = c; c = temp; }
    if (a > d){temp = a; a = d; d = temp; }
    if (a > e){temp = a; a = e; e = temp; }

    if (b > c){ temp = b; b = c; c = temp; }
    if (b > d){ temp = b; b = d; d = temp; }
    if (b > e){ temp = b; b = e; e = temp; }

    if (c > d){ temp = c; c = d; d = temp; }
    if (c > e){ temp = c; c = e; e = temp; }
 
    if (d > e){ temp = d; d = e; e = temp; }

    return e;
}
double min(int a, int b,int c, int d,int e){
    int temp;
    if (a < b){temp = a; a = b; b = temp; }
    if (a < c){temp = a; a = c; c = temp; }
    if (a < d){temp = a; a = d; d = temp; }
    if (a < e){temp = a; a = e; e = temp; }

    if (b < c){ temp = b; b = c; c = temp; }
    if (b < d){ temp = b; b = d; d = temp; }
    if (b < e){ temp = b; b = e; e = temp; }

    if (c < d){ temp = c; c = d; d = temp; }
    if (c < e){ temp = c; c = e; e = temp; }
 
    if (d < e){ temp = d; d = e; e = temp; }

    return e;
}
double avg(int a, int b, int c, int d, int e) {
    return (a + b + c + d + e) / 5.0;
}


int main(){
    int a, b, c, d, e;
    cout<<"Course Grade 1"<<endl;
    cin>>a;
    cout<<"Course Grade 2"<<endl;
    cin>>b;
    cout<<"Course Grade 3"<<endl;
    cin>>c;
    cout<<"Course Grade 4"<<endl;
    cin>>d;
    cout<<"Course Grade 5"<<endl;
    cin>>e;

    cout <<"The Sum is "<< (a + b + c + d + e) <<endl;
    cout<< "The maximum is "<< max(a,b,c,d,e)<<endl;
    cout<< "The mainimum is "<< min(a,b,c,d,e)<<endl;
    cout<< "The average is "<< avg(a,b,c,d,e) <<endl;



   return 0;
}