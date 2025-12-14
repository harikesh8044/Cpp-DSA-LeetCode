#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int> &arr, int target) // Time Complexity is O(n^2), try to solve with the hash map technique to get in O(n).
{
  for (int i = 0; i < arr.size(); i++)
  {
    for (int j = i + 1; j < arr.size(); j++)
    {
      if (arr[j] == target - arr[i])
      {
        return {i, j};
      }
    }
  }
  return {};
}

int main()
{
  vector<int> nums = {2, 3, 1, 5, 7};
  int target = 9;

  for (int i : twoSum(nums, target))
  {
    cout << i << " ";
  }
  return 0;
}