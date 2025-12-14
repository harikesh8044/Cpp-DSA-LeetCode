#include <iostream>
using namespace std;

int sum_of_Squares(int n)
{
  int sum = 0;
  for (int i = 0; i <= n; i++)
  {
    sum += i * i;
  }
  return sum;
}

int main()
{

  int n;
  cout << "Enter a number: ";
  cin >> n;
  cout << "The sum of Squares from 1 to " << n << " is : " << sum_of_Squares(n) << endl;
}