#include <iostream>
#include <vector>
using namespace std;

void printSubset(vector<int> &arr, vector<int> &ans, int i)
{
  // Base case: when we have considered all the elements
  // Print the current subset

  if (i == arr.size())
  {
    for (int val : ans) // each iteration prints the current subset's elements
    {
      cout << val << " ";
    }
    cout << endl;
    return;
  }

  ans.push_back(arr[i]);
  printSubset(arr, ans, i + 1);

  // Exclude the current element
  ans.pop_back();
  printSubset(arr, ans, i + 1); // Backtrack to explore subsets without the current element
}

int main()
{
  vector<int> arr = {1, 2, 3};
  vector<int> subset;
  int i = 0;

  printSubset(arr, subset, i);

  return 0;
}