#include <iostream>
#include <string>
using namespace std;

class Person
{
public:
  string name;
  int *agePtr; // age pointer for memory allocation.

  Person(string name, int age)
  {
    this->name = name;
    agePtr = new int;
    *agePtr = age;
    cout << "Hey! I am Parent Constructor" << endl;
  }
   // Parent Destructor
  ~Person()
  {
    cout << "I am Parent Destructor..." << endl;
    delete agePtr;
  }
};

class Student : public Person
{
public:
  int *rollNoPtr; // Roll Number pointer for memory allocation. 

  Student(string name, int age, int rollNo) : Person(name, age) // Explicit call to Parent Constructor
  {
    rollNoPtr = new int;
    *rollNoPtr = rollNo;
    cout << "Hey! I am Child Constructor..." << endl;
  }

  void getInfo()
  {
    cout << "name: " << name << endl;
    cout << "age: " << *agePtr << endl;
    cout << "rollNo: " << *rollNoPtr << endl;
  }

  ~Student()
  {
    cout << "I am Child Destructor..." << endl;
    delete rollNoPtr;
  }
};

int main()
{
  Student Std1("Shweta", 21, 1001);

  Std1.getInfo();

  return 0;
}