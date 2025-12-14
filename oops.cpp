#include <iostream>
#include <string>
using namespace std;

class Teacher
{
private:
	double salary;
	// Properties
public: // These are called access Modifiers.
				// Non-Parameterized
	Teacher()
	{ // Contructor. Initializes.
		dept = "Computer Science";
	} // this automatically sets dept value.

	// Parameterized
	Teacher(string name, string dept, string subject, double salary)
	{ 
		this->name = name; // We are utilizing the Pointer which is used to point the Object itself.
		this->dept = dept;
		this->subject = subject;
		this->salary = salary;
	} // Create the parameter and pass it directly into it.
  
	// Custom copy constructor
	Teacher(Teacher &orgObj){
		cout << "This is custom copy constructor...\n";
		this->name = orgObj.name;
		this->dept = orgObj.dept;
		this->subject = orgObj.subject;
		// this->salary = orgObj.salary;
	}

	string name;
	string dept;
	string subject;

	// Methods / member functions
	void changeDept(string newDept)
	{
		dept = newDept;
	}

	// Setter: Set the Value of Private class
	void setSalary(double newSalary)
	{
		salary = newSalary;
	}
	// Getter: Get the Value of Private class
	double getSalary()
	{
		return salary;
	}

	void getInfo()
	{
		cout << "Name: " << name << endl;
		cout << "Subject: " << subject << endl;
	}
};

// class bankAccount
// {
// private:
// 	double balance;
// 	string password; // Data Hiding

// public:
// 	string accountNumber;
// 	string username;
// };

int main()
{
	Teacher t1("Anirban Laxman", "Computer Science", "Engineering Mathematics", 75000); // Constructor called automatically.
	t1.getInfo();
	cout << "Salary: " << t1.getSalary() << endl;

	Teacher t2(t1); // The Copy constructor is invoked here
	t2.getInfo();
	return 0;
} 