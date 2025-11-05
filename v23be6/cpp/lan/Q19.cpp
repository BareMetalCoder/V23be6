/* Write a C++ program to  Overload binary ' + ' operator for the given expression.
        OBJ2 = 100+OBJ1 (Hint: Use Friend Function)*/

#include<iostream>
using namespace std;
class A
{
	int x;
	public:
	A ():x(0){
	}

	A(int a):x(a)
	{
		cout<<" + operator overload"<<endl;
	}
	void get_data()
	{
		cout<<x<<endl;
	}
	friend A operator +(int rhs,const A&);
};
 A operator +(int rhs,const A& obj1)
        {
        return A(obj1.x + rhs);
        }

main()
{
	A obj1(50);
	A obj2;
	obj2 = 100 + obj1;
	obj2.get_data();
}









































































/*
#include <iostream>

class MyClass {
private:
    int value;

public:
    MyClass(int v = 0) : value(v) {}

    // Friend function to overload the '+' operator
    friend MyClass operator+(int lhs, const MyClass& rhs);

    // Function to display the value
    void display() const {
        std::cout << "Value: " << value << std::endl;
    }
};

// Friend function definition
MyClass operator+(int lhs, const MyClass& rhs) {
    // Create a new MyClass object with the sum of lhs and rhs.value
    return MyClass(lhs + rhs.value);
}

int main() {
    MyClass obj1(50);
    MyClass obj2;

    // Using the overloaded '+' operator
    obj2 = 100 + obj1;

    // Display the result
    obj2.display();

    return 0;
}
*/
