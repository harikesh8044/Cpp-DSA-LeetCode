#include <iostream>
using namespace std;

int main()
{

  // int a = 625;
  // float b = 24.25;

  // cout << (float) a / 8 << endl;
  // cout << (int) b << endl;

  string name = "Harikesh";
  cout << "My name is :" << name << endl;
  cout << name.length() << endl;
  cout << name.substr(0, 4) << endl;
  cout << name.substr(4, 8) << endl;

  // Pointers

  int a = 10;
  int *ptr = &a;

  cout << "The value of a is: " << a << endl;
  cout << "The address of a is :" << &a << endl;
  cout << "The value of a is :" << *ptr << endl;
  cout << "The address of a is :" << ptr << endl;
  cout << "The address of ptr is :" << &ptr << endl;
  cout << "The value of ptr is :" << *(&ptr) << endl; // This is actually pointing to the address of ptr, which is the address of a.
}