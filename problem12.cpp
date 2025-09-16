#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a three digit integer: ";
    cin>>n;
    int original=n;
    int rvs=0;
    rvs=(n%10)*100;
    n/=10;
    rvs+=(n%10)*10;

    n/=10;
    rvs+=n;
    if (rvs==original){cout<<original<<" is palindrome";}
    else{cout<<original<<" is not a palindrome";}
    return 0;
}
// Created by Ilxomjon Ibroximov on 16/09/25.
//
