//Write a C++ Program to exchange values of two variables between two classes using friend function.

#include<iostream>
using namespace std;
class B;
class A
{
	int i;
	public:
	void set_data()
	{
		cout<<"enter the number"<<endl;
		cin>>i;
	}
	friend void swap(A&,B&);
};
class B
{
	int j;
	public:
	void set_data()
	{
		cout<<"enter the number"<<endl;
		cin>>j;
	}
	friend void swap(A&,B&);
};

void swap(A &obj1,B &obj2)
{
	int t;
	t=obj1.i;
	obj1.i=obj2.j;
	obj2.j=t;

	cout<<obj1.i<<" "<<obj2.j<<endl;
}
main()
{
	A obj1;
	B obj2;
	obj1.set_data();
	obj2.set_data();
	swap(obj1,obj2);
}


