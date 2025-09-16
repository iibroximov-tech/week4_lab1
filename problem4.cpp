#include <iostream>
using namespace std;
int main() {
    int n1, n2;
    cin>>n1>>n2;
    if (n2==0){cout<<"Cannot divide by zero";}
    else if (n1%n2==0) { cout<<n1<<" is divisible by " <<n2;}
    else {cout <<n1<<" is not divisible by "<<n2;}
    return 0;
}
// Created by Ilxomjon Ibroximov on 16/09/25.
//
