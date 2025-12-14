#include <iostream>
using namespace std;

int main()
{
  int n;
  cout << "Enter the which number's table to be printed: ";
  cin >> n;

  int table[10]; // Print till multiplication of 10 

  cout << "Table of " << n << " in reverse order is as follows: " << endl;
  
  int i = 9;
  while (i >= 0)
  {
    table[i] = n * (i + 1);
    cout << table[i] << " ";
    i--;
  };

  return 0;
}