#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int main()
{
  vector<int> nums = {2, 3, 4, 5, 6, 7, 8};

  cout << "Maximum Sub Arrays: " << endl;
  for (int st = 0; st < nums.size(); st++)
  {
    for (int end = st; end < nums.size(); end++)
    {
      for (int i = st; i <= end; i++)
      {
        cout << nums[i];
      }
      cout << " ";
    }
    cout << endl;
  }

  cout << "Maximum Sum of a Sub Arrays: " << endl;
  int maxSum = INT_MIN;

  for (int st = 0; st < nums.size(); st++)
  {
    int currSum = 0;
    for (int end = st; end < nums.size(); end++)
    {
      currSum += nums[end];
      maxSum = max(currSum, maxSum);
    }
  }
  cout << maxSum << endl;

  return 0;
}