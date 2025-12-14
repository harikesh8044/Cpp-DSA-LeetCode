#include <iostream>
#include <vector>
using namespace std;

// This is using the help of a for-loop in a function.
// Since, we know whatever problem is solvable by a loop can also be solved by recursion, we shall implement another block of code to find the largest number in an array using recursion.

int findLargestNumberrec(vector<int> &arr, int n)
{
  if (n == 0) // This is the base case when traversal of the array reaches the one and only element.
  {
    return arr[0];
  }

  if (arr[n] > findLargestNumberrec(arr, n - 1))
  {
    return arr[n];
  }
  else
  {
    return findLargestNumberrec(arr, n - 1);
  }
}

int findLargestNumber(vector<int> &arr, int n)
{
  int largest = arr[0];
  int largest_index = 0;

  for (int i = 0; i < n; i++)
  {
    if (arr[i] > largest)
    {
      largest = arr[i];
      largest_index = i;
    }
  }
  cout <<"Corresponding Index of the largest number: " << largest_index << endl;
  return largest;

  
}

int main()
{
  int n;
  cout << "Size of the Array: ";
  cin >> n;
  cout << endl;

  vector<int> arr(n);

  for (int i = 0; i < n; i++)
  {
    cout << "Enter element " << i + 1 << ": ";
    cin >> arr[i];
  }

  cout << endl;

  cout << "The largest number and it's index in the array is: " << findLargestNumber(arr, n) << endl;

  // cout << "largest number using recursion is: " << findLargestNumberrec(arr, n - 1) << endl;

  return 0;
}