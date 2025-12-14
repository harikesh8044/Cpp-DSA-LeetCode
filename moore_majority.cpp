#include <iostream>
#include <vector>
using namespace std;

int MooresAlgorithm(vector<int> &arr)
{
  int frequency = 0;
  int num = 0; // the answer and it's count
  for (int i = 0; i < arr.size(); i++)
  {
    if (frequency == 0)
    {
      num = arr[i];
    }
    if (num == arr[i])
    {
      frequency++;
    }
    else
    {
      frequency--;
    }
  }
  return num;
}

int main()
{
  vector<int> nums = {2, 2, 3, 3, 3, 3, 1, 1, 3, 3, 4};

  cout << MooresAlgorithm(nums) << endl;
  return 0;
}