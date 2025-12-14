#include <iostream>
using namespace std;

int main()
{
  // Well, till now we have seen how a 1-D Array works in C++.
  // int marks[5];

  // cout << "Marks of 5 Subjects" << endl;
  // cout << "\n"
  //      << endl;
  // for (int i = 0; i < 5; i++)
  // {
  //   cout << "Enter marks obtained in " << i + 1 << "th subject: ";
  //   cin >> marks[i];
  // }

  // cout << "\n"
  //      << endl;

  // for (int i = 0; i < 5; i++)
  // {
  //   cout << "The Marks obtained in " << i + 1 << "th subject is: " << marks[i] << endl;
  // }

  // Now we will see how a 2-D Array works in C++.

  int twoDarr[2][3] = {
      {1, 2, 3},
      {4, 5, 6}
    };
  
  for (int i = 0; i < 2; i++){
    for(int j = 0; j < 3; j++){
       cout << "The value at twoDarr[" << i + 1 << "][" << j << "] is: " << twoDarr[i][j] << endl;
    }
  }
  return 0;
}