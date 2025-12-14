#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
  // So far we have seen static memory allocation. Now, we would be doing Dynamic Memory allocation.
  string name;
  double *cgpaPtr;

  Student(string name, double cgpa)
  {
    this->name = name;
    cgpaPtr = new double;
    *cgpaPtr = cgpa;
  }

  Student(Student &obj)
  {
    this->name = obj.name;
    // Dynamic memory allocation for the pointer
    cgpaPtr = new double;
    *cgpaPtr = *(obj.cgpaPtr);
  }

  // Destructor
  ~Student()
  {
    cout << "I am the Destructor..." << endl;
    delete cgpaPtr; // Freeing up the memory
  }
  // Since, memory is allocated dynamically, we need to free it up manually. This is done using the Destructor.
  // Destructor is called automatically when the object goes out of scope. (Out of scope means when the function ends).

  void getInfo()
  {
    cout << "Name: " << name << endl;
    cout << "Cumulative GPA: " << *cgpaPtr << endl;
  }
};

int main()
{
  Student s1("Unmish", 9.3);
  s1.getInfo(); 

  // // We create another student object with the same name. Utilizing the Copy Constructor
  Student s2(s1);
  s2.name = "Prince";
  *(s2.cgpaPtr) = 8.9;
  s2.getInfo();
  return 0;
}