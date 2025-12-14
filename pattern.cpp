#include <iostream>
using namespace std;

int main()
{
  int n;
  cout << "Enter a number: ";
  cin >> n;

  /* Pattern 1:
   * * * *
   * * * *
   * * * *
   * * * *
   */

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cout << " * ";
    }
    cout << endl;
  }

  cout << endl;

  /* Pattern 2:
  
   *
   * *
   * * *
   * * * *
   
   */

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j <= i; j++)
    {
      cout << "*";
    }
    cout << endl;
  }

  cout << endl;

  /* Pattern 3:
    1
    1 2
    1 2 3
    1 2 3 4
  */

  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= i; j++)
    {
      cout << j << " ";
    }
    cout << endl;
  }

  cout << endl;

  /* Pattern 4:
    1
    2 2
    3 3 3
    4 4 4 4
  */

  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= i; j++)
    {
      cout << i << " ";
    }
    cout << endl;
  }

  cout << endl;

  /* Pattern 5:
]    * * * *
     * * *
     * *
     *
  */

  for (int i = n; i > 0; i--)
  {
    for (int j = 0; j < i; j++)
    {
      cout << " * ";
    }
    cout << endl;
  }

  cout << endl;

  /* Pattern 6:
    1 2 3 4
    1 2 3
    1 2
    1
  */

  for (int i = 0; i < n; i++)
  {
    for (int j = n; j > i; j--)
    {
      cout << n - j + 1 << " ";
    }
    cout << endl;
  }

  cout << endl;

  /* Pattern 7:
       *
      ***
     *****
   */

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n - i - 1; j++)
    {
      cout << " ";
    }

    for (int j = 0; j < 2 * i + 1; j++)
    {
      cout << "*";
    }

    for (int j = 0; j < n - i - 1; j++)
    {
      cout << " ";
    }

    cout << endl;
  }

  cout << endl;

  /* Pattern 8:
     *****
      ***
       *
   */

  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < i; j++)
    {
      cout << " ";
    }

    for (int j = 0; j < 2 * n - 1; j++)
    {
      cout << "*";
    }

    for (int j = 0; j < i; j++)
    {
      cout << " ";
    }
  }

  return 0;
}