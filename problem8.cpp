#include <iostream>
using namespace std;
int main() {
    char ch;
    cin>>ch;
    if (ch>='a' && ch<='z') {
        cout <<"Lowecase";
    }
    else if (ch>='A' && ch<='Z') {
        cout<<"Uppercase";
    }
    else{cout <<"It's not an alphabet";}
    return 0;

}
// Created by Ilxomjon Ibroximov on 16/09/25.
//
