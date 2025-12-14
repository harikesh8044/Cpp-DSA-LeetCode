// count the number of digits of the number n which evenly divides it.(evenly divides imply remainder would be zero when divided by that number.)
#include <iostream>
using namespace std;

int evenlyDivide(int n)
{
  int actual_number = n; // preserve the actual number to check divisiblity
  int count = 0;

  while (n > 0) 
  {
    int digit = n % 10;
    if (digit != 0 && actual_number % digit == 0)
    {
      count++;
    }
    n = n / 10;
  }
  return count;
}

int main()
{
  int n;
  cout << "Enter the number: ";
  cin >> n;

  cout << "The number of digits present in the number which evenly divides is = " << evenlyDivide(n);

  return 0;
}