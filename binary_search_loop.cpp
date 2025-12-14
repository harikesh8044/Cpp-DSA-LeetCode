#include <iostream>
#include <vector>
using namespace std;

int main()
{
  int st, end, mid, target;
  vector<int> arr = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
  // 0    1   2   3   4   5   6   7   8   9

  cout << "Enter the target number to be searched: ";
  cin >> target;

  st = 0;
  end = arr.size() - 1;

  while (st <= end)
  {
    mid = st + (end - st) / 2;

    cout << "The Current Mid Index is : " << mid << endl;

    if (arr[mid] == target)
    {
      cout << "Target found at index: " << mid << endl;
      return 0;
    }
    else if (arr[mid] < target)
    {
      st = mid + 1;
    }
    else if (arr[mid] > target)
    {
      end = mid - 1;
    }

    if (st > end)
    {
      cout << "Target not found in the array." << endl;
    }
  }

  return 0;
}