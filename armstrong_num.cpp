// Sum of cubes of the digits is same as the number

#include <iostream>
#include <math.h>
#include <vector>

using namespace std;

bool isArmstrong(int n)
{
  int original_num = n;
  int sum = 0;
  int digits = 0;

  while (n > 0)
  {
    digits = n % 10;
    sum += pow(digits, 3);
    n = n / 10;
  }

  if (sum == original_num)
  {
    return true;
  }
  else
  {
    return false;
  }
}

int main()
{
  int n;
  cout << "Enter a number: ";
  cin >> n;

  if (isArmstrong(n))
  {
    cout << n << " is an Armstrong number." << endl;
  }
  else
  {
    cout << n << " is not an Armstrong number. " << endl;
  }
  return 0;
}