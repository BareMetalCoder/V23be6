//Write a C++ Program to declare 3 classes. Declare private integers array as data members in each class. Perform addition 
//of two data member arrays into array of third class using friend function.

#include<iostream>
using namespace std;
class B;
class C;
class A
{
	int a[5];
	public:
	void set_data()
	{
		int i;
		cout<<"enter the elements"<<endl;
		for(i=0;i<5;i++)
		cin>>a[i];
	}
	friend void addition(A&,B&,C&);
};
class B
{
	int b[5];
	public:
	void set_data()
	{
		int i;
		cout<<"enter array B elements"<<endl;
		for(i=0;i<5;i++)
		cin>>b[i];
	}
	friend void addition(A&,B&,C&);
};
class C
{
	int c[5];
	public:
	friend void addition(A&,B&,C&);
};
void addition(A &obj1,B &obj2,C &obj3)
{
	int k;
	cout<<"addition of 2 class array"<<endl;
	for(k=0;k<5;k++)
	{
	obj3.c[k]=obj1.a[k]+obj2.b[k];
	cout<<obj3.c[k]<<endl;
	}
}
main()
{
	A obj1;
	B obj2;
	C obj3;
	obj1.set_data();
	obj2.set_data();
//	obj3.set_data();
	addition(obj1,obj2,obj3);
}


