#include<iostream>
using namespace std;
class base 
{
	public:
	void test()
	{
		cout<<"base class...\n"<<endl;
	}
};
class Derived:public base
{
	public:
	void test()
	{
		cout<<"derived class"<<endl;
	}
};
main()
{
	Derived obj;
	obj.test();
}


