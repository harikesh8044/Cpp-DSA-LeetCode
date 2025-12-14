#include <bits/stdc++.h>
using namespace std;

int partition(vector<int> &arr, int st, int end)
{
  int idx = st - 1;
  int pivot = arr[end]; // We would always choose the pivot as the last element of the array.
  for (int j = st; j < end; j++)
  {
    if (arr[j] <= pivot)
    {
      idx++;
      swap(arr[j], arr[idx]);
    }
  }
  idx++;
  swap(arr[idx], arr[end]); // Assign the correct position for the Pivot index.
  return idx;
}

void QuickSort(vector<int> &arr, int st, int end)
{
  if (st < end) // when start becomes equal to end, the basecase is already hit.
  {
    int pivIdx = partition(arr, st, end);
    QuickSort(arr, st, pivIdx - 1);  // Left partition
    QuickSort(arr, pivIdx + 1, end); // Right partition
  }
}

int main()
{
  vector<int> nums = {3, 21, 10, 8, 32, 90};
  cout << "Numbers before Sorting: ";
  for (int num : nums)
  {
    cout << num << " ";
  }
  cout << endl;

  QuickSort(nums, 0, nums.size() - 1);

  cout << "Numbers after Sorting: ";
  for (int num : nums)
  {
    cout << num << " ";
  }
  cout << endl;

  return 0;
}
