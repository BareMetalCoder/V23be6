#include<iostream>
using namespace std;
class A
{
	public:
	A()
	{
		cout<<"class A constructor"<<endl;
	}
	virtual ~A()
	{
		cout<<"class A desturctor"<<endl;
	}
};
class B:public A
{
	public:
	B()
	{
		cout<<"class B destructor"<<endl;
	}
	~B()
	{
		cout<<"class B destruuctor"<<endl;
	}
};
class C:public B
{
	public:
	C()
	{
		cout<<"class C constructor"<<endl;
	}
	~C()
	{
		cout<<"class C destructor"<<endl;
	}
};
int main()
{
	C *ptr;
	ptr=new C;
	delete ptr;
}
