// Print all the possible subset of an array containing duplicate.
// The Array should be sorted before proceeding.
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void printSubsetWithDuplicate(vector<int> &arr, vector<int> &ans, int i, vector<vector<int>> &allSubsets)
{

  sort(arr.begin(), arr.end());

  if (i == arr.size())
  {
    allSubsets.push_back(ans);
    for (int j = 0; j < ans.size(); j++)
    {
      cout << ans[j] << " ";
    }
    cout << endl;
    return;
    }

  ans.push_back(arr[i]); // include
  printSubsetWithDuplicate(arr, ans, i + 1, allSubsets);
  ans.pop_back(); // exlcude

  // Checking for duplicate element
  int index = i + 1;
  while (index < arr.size() && arr[index] == arr[index - 1])
  {
    index++; // This step is very crucial for skipping the duplicates.
  }
  // exclude
  printSubsetWithDuplicate(arr, ans, index, allSubsets);
}

int main()
{
  vector<vector<int>> allSubsets;
  vector<int> arr = {1, 2, 2, 3};
  vector<int> ans;
  int i = 0;

  printSubsetWithDuplicate(arr, ans, i, allSubsets);
  cout << allSubsets.size();

  return 0;
}