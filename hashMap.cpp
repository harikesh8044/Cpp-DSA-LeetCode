#include <bits/stdc++.h>
using namespace std;

int main()
{
  cout << "Enter a size of array: ";
  int n;
  cin >> n;
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  // Precompute
  map<int, int> hashMap;
  for (int i = 0; i < n; i++)
  {
    hashMap[arr[i]]++; // Increment the count of the element in the hash map
  }

  int q; // Number of queries
  cout << "Enter number of queries: ";
  cin >> q;
  while (q--)
  {
    int x;
    cout << "Enter the number to be searched: ";
    cin >> x;
    // Fetching
    if (hashMap[x] > 0)
    {
      cout << "Number is present " << hashMap[x] << " times" << endl;
    }
    else
    {
      cout << "Number is Absent" << endl;
    }
  }
}