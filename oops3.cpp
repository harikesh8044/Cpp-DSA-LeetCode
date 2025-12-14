#include <iostream>
#include <string>
using namespace std;

// This is an example of Multiple Inheritance.
class Teacher
{
public:
  string name;
  int age;
  double salary;
  string research;
  
};

class Student
{
public:
  int rollNo;
};

class TA : public Teacher, public Student
{

};

int main()
{
  TA s1;
  s1.name = "Tony Stark";
  s1.rollNo = 5049;
  s1.age = 25;
  s1.research = "Astrophysics";

  cout << s1.name << "\t" << s1.rollNo << "\t" << s1.age << "\t" << s1.research << endl;
  
  return 0;
}