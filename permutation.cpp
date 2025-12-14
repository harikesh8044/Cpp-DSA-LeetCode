#include <iostream>
#include <vector>
using namespace std;

void getPermutation(vector<int> &nums, int idx, vector<vector<int>> &ans)
{
  if (idx == nums.size())
  {
    ans.push_back(nums);
    // Print the current permutation
    for (int n : nums)
    {
      cout << n << " ";
    }
    cout << endl;
    return;
  }

  for (int i = idx; i < nums.size(); i++)
  {
    swap(nums[idx], nums[i]); // we are swapping the nums[idx] element to the ith choice.
    getPermutation(nums, idx + 1, ans);
    swap(nums[idx], nums[i]); // backtracking step
  }
}

int main()
{
  vector<vector<int>> ans;
  int i = 0;
  vector<int> nums = {1, 2, 3};

  getPermutation(nums, i, ans);

  return 0;
}