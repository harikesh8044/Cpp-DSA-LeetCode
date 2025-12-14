#include <bits/stdc++.h>
using namespace std;

int linearSearch(int arr[], int target, int n)
{
  for (int i = 0; i < n; i++)
  {
    if (target == arr[i])
      return i;
  }
  return -1;
}

void reverseArray(int arr[], int n)
{
  int st = 0;
  int end = n - 1;

  while (st < end)
  {
    swap(arr[st], arr[end]);
    st++;
    end--;
  }
}

int main()
{
  int arr[] = {3, 2, 5, 7, 2, 4, 9};
  int target = 7;
  int n = sizeof(arr) / sizeof(arr[0]);
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }

  cout << linearSearch(arr, target, n);
  cout << endl;

  reverseArray(arr, n);
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;

  return 0;
}