#include <bits/stdc++.h>
using namespace std;

// We are given Two Sorted Arrays. We have to find the union of these two arrays. 
// Optimized Approach: Using Two Pointers

vector<int> UnionOfArray(vector<int> &arr1, vector<int> &arr2, int n, int m)
{
  vector<int> union_array;
  int i = 0, j = 0;
  while (i < n && j < m)
  {
    if (arr1[i] <= arr2[j]) // to sort in ascending order. 
    {
      if (union_array.size() == 0 || union_array.back() != arr1[i])
      {
        union_array.push_back(arr1[i]);
      }
      i++;
    }
    else
    {
      if (union_array.size() == 0 || union_array.back() != arr2[j])
      {
        union_array.push_back(arr2[j]);
      }
      j++;
    }
  }

  // Adding the leftover elements of array 1 and array 2.
  while (i < n)
  {
    if (union_array.back() != arr1[i])
    {
      union_array.push_back(arr1[i]);
    }
    i++;
  }

  while (j < m)
  {
    if (union_array.back() != arr2[j])
    {
      union_array.push_back(arr2[j]);
    }
    j++;
  }

  return union_array;
}

int main()
{
  vector<int> nums1 = {1, 2, 2, 3, 4, 4, 5, 6, 6, 6};
  vector<int> nums2 = {3, 3, 3, 4, 5, 6, 7, 8, 9, 10};

  for (const auto &num : UnionOfArray(nums1, nums2, nums1.size(), nums2.size()))
  {
    cout << num << " ";
  }
  cout << endl;
  return 0;
}