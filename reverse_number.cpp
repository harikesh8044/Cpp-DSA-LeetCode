#include <bits/stdc++.h>
using namespace std;

int reverse_Number(int num)
{
  int rev_num = 0;
  while (num > 0)
  {
    int d = num % 10;

    if (rev_num > INT_MAX / 10 || rev_num < INT_MIN / 10)
    {
      return 0;
    }
    rev_num = rev_num * 10 + d;
    num = num / 10;
  }
  return rev_num;
}

int main()
{
  int num;
  cout << "Enter Number: ";
  cin >> num;

  cout << reverse_Number(num) << endl;

  return 0;
}