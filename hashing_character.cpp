#include <bits/stdc++.h>
using namespace std;

int main()
{
  cout << "Enter a string: ";
  string str;
  cin >> str;

  // precompute
  vector<int> hash(26);
  for (char ch : str)
  {
    hash[ch - 'a']++;   // another way to check is: run loop from 0 to 25 str[i] - 'a' and increment the hash at that index. 
  }


  int q;
  cout << "Enter number of queries: ";
  cin >> q;
  while (q--)
  {
    // Fetching
    char ch;
    cout << "Enter the character to be hashed: ";
    cin >> ch;
    if (hash[ch - 'a'] > 0)  
    {
      cout << "Character " << ch << " is present " << hash[ch - 'a'] << " times" << endl;
    }
    else
    {
      cout << "Not present" << endl;
    }
  }
  return 0;
}