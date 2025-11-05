#include<iostream>
using namespace std;
class A
{
	public:
	A()
	{
		cout<<"class A construtcor"<<endl;
	}
	virtual ~A()
	{
		cout<<"class A destructr"<<endl;
	}
};
class B:public A
{
	public:
	B()
	{
		cout<<"class B constructor"<<endl;
	}
	~B()
	{
		cout<<"class B destructor"<<endl;
	}
};
class C:public B
{
	public:
	C()
	{
		cout<<"class C constructr"<<endl;
	}
	~C()
	{
		cout<<"class C detsructor"<<endl;
	}
};
int main()
{
	C *ptr;
	ptr=new C;
	delete ptr;
}
