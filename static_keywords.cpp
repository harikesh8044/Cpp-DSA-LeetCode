#include <iostream>
#include <string>
using namespace std;

class A
{
public:
  A(){
    cout << "Constructor...\n";
  }
  ~A(){
    cout << "Destructor...\n";
  }
};

int main()
{
  if(true){
    A obj;
  }
  // Here the object isn't static.  Run The Code. You will se that the Destructor is immediately called after we exit the if statement. 

  cout << "End of the Function...\n";

  cout << endl;
  // Here the static Object exists till the program exists. 
  // But, here the Function ends, but the Object stays intact. The Destructor is called at last. 

  if(true){
    static A obj;
  }
  cout << "End of the Function...\n";
}