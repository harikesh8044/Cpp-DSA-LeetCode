#include <bits/stdc++.h>
using namespace std;
;
int main()
{
  cout << "Enter a array's Size: ";
  int n;
  cin >> n;

  vector<int> arr(n);
  cout << "Enter elements of the array: ";
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }

  // Precompute
  vector<int> hash(13);
  for (int i = 0; i < n; i++)
  {
    hash[arr[i]]++;
  }

  int q; // number of queries
  cout << "Enter number of queries: ";
  cin >> q;
  while (q--)
  {
    // Fectching
    int x;
    cout << "Enter the number to be searched: ";
    cin >> x;
    if (hash[x] > 0)
    {
      cout << "number " << x << " is present " << hash[x] << " times" << endl;
    }
    else
    {
      cout << "Number " << x << " is not present" << endl;
    }
  }
}