// Here we would be storing the printed subsets in another vector.

#include <iostream>
#include <vector>
using namespace std;

void getAllSubsets(vector<int> &arr, vector<int> &ans, int i, vector<vector<int>> &allSubsets)
{
  if (i == arr.size())
  {
    allSubsets.push_back({ans});
    for (int j = 0; j < ans.size(); j++)
    {
      cout << ans[j] << " ";
    }
    cout << endl;
    return;
    /*
    for (const auto& subset : allSubsets) {
      for(int val: subset) {
        cout << val << " ";}
    }
    cout << endl;
    return;
    */
  }

  ans.push_back(arr[i]);
  getAllSubsets(arr, ans, i + 1, allSubsets);

  ans.pop_back();
  getAllSubsets(arr, ans, i + 1, allSubsets);
}

int main()
{
  vector<vector<int>> allSubsets;
  vector<int> arr = {1, 2, 3};
  vector<int> ans;
  int i = 0;

  getAllSubsets(arr, ans, i, allSubsets);

  return 0;
}