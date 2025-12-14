#include <bits/stdc++.h>
using namespace std;

int main()
{
  cout << "Enter size of the array: ";
  int n;
  cin >> n;

  vector<int> arr(n);
  cout << "Elements of the array: ";
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  // Precomputing
  unordered_map<int, int> hashMap;
  for (int i = 0; i < n; i++)
  {
    hashMap[arr[i]]++; // check the frequency of each element in the array
  }

  for (auto iter : hashMap)
  {
    cout << iter.first << " " << iter.second << endl;
  }

  int q;
  cin >> q; // Number of Quieries
  while (q--)
  {
    int x;
    cout << "Number to be searched: ";
    cin >> x;
    // Fetching
    if (hashMap[x] > 0)
    {
      cout << "Frequency of " << x << " is: " << hashMap[x] << endl;
    }
    else
    {
      cout << "Element not present " << endl;
    }
  }

  return 0;
}