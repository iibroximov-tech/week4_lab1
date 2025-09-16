#include <iostream>
using namespace std;
int main() {
    double w1,p1,w2,p2;
    cout<<"Enter weight and price for first package: ";
    cin>>w1>>p1;
    cout<<"Enter weight and price for second package: ";
    cin>>w2>>p2;
    double a=p1/w1;
    double b=p2/w2;
    if (a<b){cout<<"Package 1 has a better price";}
    else if (a>b){ cout<<"Package 2 has a better price";}
    else { cout<<"Two packages have the same price";}
return 0;}

// Created by Ilxomjon Ibroximov on 16/09/25.
//
