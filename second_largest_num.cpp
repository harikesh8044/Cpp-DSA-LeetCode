#include <bits/stdc++.h>
using namespace std;

int secondLargestElement(vector<int> &nums)
{
  int largest = INT_MIN;
  int secondLargest = INT_MIN;

  for (int i = 0; i < nums.size(); i++)
  {
    if (nums[i] > largest)
    {
      largest = nums[i];
    }
  }

  int j = 0;
  while (j < nums.size())
  {
    if (nums[j] != largest && nums[j] > secondLargest)
    {
      secondLargest = nums[j];
    }
    j++;
  }
  return secondLargest;
}

int main()
{
  vector<int> vect = {4, 2, 8, 5, 10, 1};
  cout << secondLargestElement(vect) << endl;

  return 0;
}