/*Write a C++ program  define definition of member function template outside the class and  invoke the function  to 
overload + operator for performing addition of two template based class objects ?*/

#include<iostream>
using namespace std;

template <typename T>
class A
{
	public:
	T y;
	A(T a):y(a){}
	template<typename U>
	A<T> add(const A<U>& obj1)const;
	template<typename U>
	 A<T> operator+(const A<U>& obj1)const;
};
template <typename T>
template <typename U>
A<T> A<T>::add(const A<U>& obj1) const
{
    return A<T>(this->y + obj1.y);
}
template <typename T>
template <typename U>
A<T> A<T>::operator+(const A<U>& obj1) const 
{
    return this->add(obj1);
}
	
main()
{
	A<int> obj1(10);
	A<int> obj2(20);
	A<int> obj3=obj1+obj2;
	cout<<obj3.y<<endl;
}


















































/*
	#include <iostream>

template <typename T>
class MyClass {
public:
    T value;

    MyClass(T val) : value(val) {}

    // Declare the member function template for addition
    template <typename U>
    MyClass<T> add(const MyClass<U>& other) const;

    // Overload the + operator
    template <typename U>
    MyClass<T> operator+(const MyClass<U>& other) const;
};

// Define the member function template outside the class
template <typename T>
template <typename U>
MyClass<T> MyClass<T>::add(const MyClass<U>& other) const {
    return MyClass<T>(this->value + other.value);
}

// Overload the + operator
template <typename T>
template <typename U>
MyClass<T> MyClass<T>::operator+(const MyClass<U>& other) const {
    return this->add(other);
}

int main() {
    MyClass<int> obj1(10);
    MyClass<double> obj2(20.5);

    // Use the overloaded + operator to add two objects
    MyClass<int> result = obj1 + obj2;

    std::cout << "Result: " << result.value << std::endl;

    return 0;
}
*/
