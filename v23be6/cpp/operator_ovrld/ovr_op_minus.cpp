#include<iostream>
using namespace std;
class A
{
	int x;
	public:
	A():x(0)
	{
		cout<<"default const"<<endl;
	}
	A(int a):x(a)
	{
		cout<<"parametrised cons"<<endl;
	}
	void get_data()
	{
		cout<<x<<endl;
	}
	A operator-()
	{
		x=-x;
	}
};
main()
{
	A obj1(10);
	obj1.get_data();
	-obj1;
	cout<<"overloaded uniry"<<endl;
	obj1.get_data();
}
