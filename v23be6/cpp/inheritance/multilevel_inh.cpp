//single inheritance using constructor
#include<iostream>
using namespace std;
class A
{
	public:
	int x;
	A()
	{
		x=100;
		cout<<"class A defult cons"<<endl;
	}

};
class B:public A
{
	public:
	int y;
	B()
	{
		y=200;
		cout<<"class B defult cons"<<endl;
	}
};
class C:public B
{
	public:
	int z;
	C()
	{
		z=300;
		cout<<"class constructor"<<endl;
	}
	void get_data()
	{
		cout<<x<<endl;
		cout<<y<<endl;
		cout<<z<<endl;
	}
};
main()
{
	C obj1;
	obj1.get_data();
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
	cout<<"sizeof class c:"<<sizeof(B)<<endl;
}
