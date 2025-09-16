#include <iostream>
using namespace std;
int main() {
    double a,b,c,d;
    cout<<"Enter angles of triangle: ";
    cin>>a>>b>>c;
    if (a+b+c==180 && a>0 && b>0 && c>0) {
        cout<< "The triange is valid";
    }
    else{cout<<"The triangle is not valid";}
    return 0;
}
// Created by Ilxomjon Ibroximov on 16/09/25.
//
