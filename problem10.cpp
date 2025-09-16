#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a,b;
    cout<<"Enter the coordinates:";
    cin>>a>>b;
    double d=sqrt(a*a+b*b);
    if(d<=10){cout<<"Point ("<<a<<","<<b<<") is in circle";}
    else{cout<<"Point ("<<a<<","<<b<<") is not in circle";}
    return 0;
}
// Created by Ilxomjon Ibroximov on 16/09/25.
//
