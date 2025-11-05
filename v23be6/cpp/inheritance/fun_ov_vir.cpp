#include<iostream>
using namespace std;
class Base
{
	public:
	virtual void test()
	{
		cout<<"base class test fun"<<endl;
	}
	
};
class Derived:public Base
{
	public:
	void test()
	{
		cout<<"derived class test"<<endl;
	}
};
main()
{
	Base *ptr;
	Derived obj1;
	ptr=&obj1;
	ptr->test();
}


