#include <iostream>
#include <vector>
using namespace std;

vector<int> mergeArray(vector<int> &nums1, vector<int> &nums2)
{
  int n1 = nums1.size();
  int n2 = nums2.size();
  int n = n1 + n2;

  vector<int> nums_arr;
  for (int i = 0; i < n1; i++)
  {
    nums_arr.push_back(nums1[i]);
  }

  for (int j = 0; j < n2; j++)
  {
    nums_arr.push_back(nums2[j]);
  }

  return nums_arr;
}

double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2)
{

  vector<int> nums_arr = mergeArray(nums1, nums2);

  int n = nums_arr.size();
  int st = 0;
  int end = n - 1;
  double median = 0;

  int mid = (st + end) / 2;
  if (n % 2 == 0)
  {
    median = (nums_arr[mid] + nums_arr[mid + 1]) / 2;
  }
  else if (n % 2 != 0)
  {
    median = nums_arr[mid];
  }
  return median;
}

int main()
{
  vector<int> nums1 = {1, 2};
  vector<int> nums2 = {3, 4};

  vector<int> nums_arr = mergeArray(nums1, nums2);

  for (int c : nums_arr)
  {
    cout << c << " ";
  }
  cout << endl;

  double median = findMedianSortedArrays(nums1, nums2);
  cout << median << endl;
}