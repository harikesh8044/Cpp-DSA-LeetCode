#include<iostream>
using namespace std;

void passByVal_Ref(int a, int &b){
    a = a + 1;
    b = b + 2;
    cout << "The Respective Values are: " << a << " and " << b << endl;
}

int main(){
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "The Original Values are: " << a << " and " << b << endl;
    passByVal_Ref(a, b);
    cout << "The Values after passing by value and reference are: " << a << " and " << b << endl;
    return 0;
}