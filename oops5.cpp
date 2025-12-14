#include <iostream>
#include <string>
using namespace std;

// Abstraction

class Shape
{ // Wherever we see a pure virtual function, the class automatically becomes an "Abstract Class"
public:
  virtual void draw() = 0; // This is an Pure Virtual Function...
};

class Circle : public Shape
{
public:
  void draw()
  {
    cout << "Implementing a Circle...\n";
  }
};
 
int main()
{
  Circle c1;
  c1.draw();
  return 0;
}