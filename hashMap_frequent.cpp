#include <iostream>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

int mostFrequentElement(vector<int> &nums)
{
  unordered_map<int, int> hashMap;
  int n = nums.size();

  for (int i = 0; i < n; i++)
  {
    hashMap[nums[i]]++;
  }

  int maxCount = 0;
  int mostFrequency = -1; // No numbers has been seen yet

  // the unordered HashMap
  for (const auto &keyVal : hashMap)
  {
    cout << keyVal.first << "->" << keyVal.second << endl;
  }

  for (const auto &pair : hashMap)
  {
    if (pair.second > maxCount)
    {
      maxCount = pair.second;
      mostFrequency = pair.first;
    }
  }
  return mostFrequency;
}

int main()
{
  vector<int> nums = {1, 2, 1, 2, 3, 5, 6, 6, 7, 3, 3, 4, 5};
  cout << mostFrequentElement(nums) << endl;
  return 0;
}