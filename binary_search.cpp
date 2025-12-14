#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> arr, int st, int end, int target)
{
  if (st > end)
  {
    return -1;
  }

  int mid = st + (end - st) / 2;
  if (arr[mid] == target)
  {
    return mid; // We are returning the index of the Target Value.
  }
  else if (arr[mid] < target)
  {
    return binarySearch(arr, mid + 1, end, target);
  }
  else
  {
    return binarySearch(arr, st, mid - 1, target);
  }
}

int main()
{
  int st, end, key;
  vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

  cout << "Enter the target number to be searched: ";
  cin >> key;

  st = 0;
  end = arr.size() - 1;

  cout << "The Array index where the target is present is: " << binarySearch(arr, st, end, key) << endl;
}