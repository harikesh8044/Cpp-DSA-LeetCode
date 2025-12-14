#include <iostream>
using namespace std;

int main()
{
  cout << "Hello world!" << endl;
  cout << "This is a C++ program" << endl;

  // This is a comment
  /* This is a multiline comment */

  // int a, b;
  // cout<<"Enter a first Number: "<<endl;
  // cin>>a;
  // cout<<"Enter a second Number: "<<endl;
  // cin>>b;

  // cout<<"sum of two number is: "<<a + b <<endl;
  // cout<<"sum of " <<a<< " and " <<b<< " is: "<<a+b<<endl;
  // cout<<"Difference of two number is: "<< a - b <<endl;
  // cout<<"Product of two number is: "<< a * b <<endl;
  // cout<<"Fraction of two number is: "<< (float)a / b <<endl;

  // Conditional Statements
  int age;
  cout << "Enter you age: ";
  cin >> age;
  // if (age < 18)
  // {
  //   cout << "You cannot Vote" << endl;
  // }
  // else if (age == 18)
  // {
  //   cout << "You can Vote but you are not eligible to vote in this election" << endl;
  // }
  // else
  // {
  //   cout << "You can Vote" << endl;
  // }

  // Switch Case
  // always use break statement in switch case, if you don't use break statement then it will execute all the cases after the matched case
  // switch (age)
  // {
  //   case 18:
  //     cout << "You can Vote but you're documents are Unverified" << endl;
  //     break;
  //   case 19:
  //     cout << "Eligible to Vote." << endl;
  //     break;
  // }

  // Loops: First we will use "while loop"

  // This is a while loop example
  int index = 0;
  while (index < 5)
  {
    cout << "The Index is currently: " << index << endl;
    index = index + 1;
  }

  cout << "\n"
       << endl;

  // "do-while loop"
  cout << "This is a do-while loop example" << endl;
  do
  {
    cout << "The Index is currently at: " << index << endl;
    index = index + 1;
    // Note: do-while loop will execute at least once even if the condition is false
  } while (index < 33);

  // "for loop"
  cout << "\n"
       << endl;
  cout << "This is a for loop example" << endl;
  for (int i = 0; i < 10; i++)
  {
    cout << "The Index is currently at: " << i << endl;
  }
  return 0;
}