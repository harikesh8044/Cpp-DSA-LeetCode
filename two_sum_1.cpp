#include <iostream>
#include <vector>
using namespace std;

vector<int> PairSum(vector<int> &arr, int target)
{ // Optimised approach, since TC = O(n)
  int st = 0;
  int end = arr.size() - 1;

  while (st < end)
  {
    int pair_sum = arr[st] + arr[end];
    if (pair_sum > target)
    {
      end--;
    } // this implies that we are poiting the larger numbers of the array. (Sum becomes larger)
    else if (pair_sum < target)
    {
      st++;
    }
    else
    {
      return {st, end};
    }
  }
  return {};
}

int main()
{   
  vector<int> nums = {2, 6, 8, 10, 12, 14};
  int target = 24; 


  for (int i : PairSum(nums, target))
  {
    cout << i << " ";
  }
  cout << endl;



  return 0;
}