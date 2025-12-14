#include <iostream>
#include <climits>

int reversDigit(int n)
{
  int result = 0;

  while (n != 0)
  {
    int digit = n % 10;
    n = n / 10;

    if (result > INT_MAX / 10 || result < INT_MIN / 10)
    {
      return 0;
    }
    result = result * 10 + digit;
  }

  return result;
  
}

int main()
{

  std ::cout << reversDigit(125);

  return 0;
}