# include <iostream>
using namespace std;

class Employee {
  public:
    string name;
    int salary;

    // Contructor 
    Employee(string n, int s, string sp){
      this->name = n;
      this->salary = s;
      this->secretPass = sp;
      // The constructor initializes the member variables. 
    }

    void printDetails(){
      cout << "Name: " << this->name << endl;
      cout << "Salary: " << this->salary << endl; // "this" pointer is used to access the object's members, it's optional here    
    }

    void getPassword(){
      cout << "Sceret Password of this employee is: " << this-> secretPass << endl;
    }

    private:
      string secretPass;
};

int main(){
    Employee emp1("Grahambel", 75000, "gb@#123");
    // emp1.name = "John Doe";
    // emp1.salary = 80000;
    emp1.printDetails();  
    emp1.getPassword();
  return 0;
}

