#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string s)
{
  // This directly checks if the string is a palindrome by ignoring non-alphanumeric characters and case.

  int left = 0;
  int right = s.size() - 1;

  while (left < right)
  {
    while (left < right && !isalnum(s[left])) // skip non-alphanumeric characters
      left++;
    while (left < right && !isalnum(s[right])) // skip non-alphanumeric characters
      right--;

    if (tolower(s[left]) != tolower(s[right]))
    {
      return false;
    }
    left++;
    right--;
  }
  return true; // if characters match, then it is a palindrome.
}

int main()
{
  string input;
  cout << "Enter a string: ";
  getline(cin, input); // to read the entire line including spaces.

  if (isPalindrome(input))
  {
    cout << "The string is a palindrome. " << endl;
  }
  else
  {
    cout << "The string is not a palindrome. " << endl;
  }

  return 0;
}