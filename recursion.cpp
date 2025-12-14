#include <iostream>
#include <math.h>
using namespace std;

// This is a Very Crude way of understanding recursion
void printNumber(int n)
{
  if (n == 0)
  {
    return;
  }
  cout << n << " ";
  printNumber(n - 1); // to print the number from 1 to n, swap the output line and the function.
}

int fact(int n)
{
  if (n == 0 || n == 1)
  {
    return 1;
  }
  return n * fact(n - 1);
}

int sum(int n)
{

  if (n == 0)
  {
    return 0;
  }

  return n + sum(n - 1);
}

// Sum of cubes of first 'N' Natural numbers.

int SumOfSeries(int n)
{
  if (n == 0)
  {
    return 0;
  }

  return pow(n, 3) + SumOfSeries(n - 1);
}

int fib(int n)
{
  if (n == 0 || n == 1)
  {
    return n;
  }
  return fib(n - 1) + fib(n - 2);
}

int main()
{
  int n;
  cout << "Enter a number: ";
  cin >> n;
  cout << endl;

  printNumber(n);
  cout << endl;

  cout << "Factorial of " << n << " is: " << fact(n) << endl;
  cout << endl;

  cout << "Sum of first " << n << " natural numbers is: " << sum(n) << endl;
  cout << endl;

  cout << "Sum of cubes of first " << n << " natural numbers is: " << SumOfSeries(n) << endl;
  cout << endl;

  cout << "Fibonacci of " << n << "th term is: " << fib(n) << endl;
  cout << endl;
  return 0;
}