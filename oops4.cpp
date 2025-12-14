#include <iostream>
#include <string>
using namespace std;

// For Undertstanding the concept of Polymorphism...

class Student // Constructor Overloading...
{
public:
	string name;
	int rollNo;

	Student()
	{
		cout << "Non-Parameterized Constructor...\n";
	}

	Student(string name, int rollNo)
	{
		this->name = name;
		this->rollNo = rollNo;
		cout << "Parameterized Constructor...\n";
	}
};

class Print
{
public:
	void show(int x)
	{
		cout << "Integer: " << x << endl;
	}

	void show(char ch)
	{
		cout << "Character: " << ch << endl;
	}
};

// Function Overriding... (Runtime(Dynamic) PolyMorphism)
class Parent
{
public:
	void getInfo()
	{
		cout << "Parent Class...\n";
	}

	virtual void greet() // Virtual Function (Keyword "Virtual is used")
	{
		cout << "Hello from Parent Class...\n";
	}
};

class Child : public Parent // Single Inheritance.
{
public:
	void getInfo()
	{
		cout << "Child Class...\n";
	}

	void greet()
	{
		cout << "Hello from Child Class...\n";
	}
};

int main()
{
	// Even though we have called two constructors, depending upon the context the Constructor is selected... This is one Example of POLYMORPHISM.
	Student s1;
	Student s2("Krish", 21);

	cout << endl;

	// Function Overloading... (Another example of Polymorphism)
	Print p1;
	p1.show(285);
	Print p2;
	p2.show('*'); 

	cout << endl;
	// Runtime(or Dynamic) Polymorphism...
	// Function overriding...
	Child c1;
	c1.getInfo();
	c1.greet(); // This is example of Virtul functions Overriding.

	cout << endl;
	Parent par1;
	cout << "This is from Parent class..." << endl;
	par1.getInfo();
	par1.greet();

	return 0;
}