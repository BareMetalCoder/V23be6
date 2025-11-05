#include<iostream>
using namespace std;
class A
{
	public:
	virtual void test1()
	{
		cout<<"test1 function in class A"<<endl;
	}
	virtual void test2()
	{
		cout<<"test2 function in class A"<<endl;
	}
	virtual void test3()
	{
		cout<<"test3 function in class A"<<endl;
	}
};
class B:public A
{
	public:
	virtual void test1()
	{
		cout<<"test1 function in class B"<<endl;
	}
	 void test2()
	{
		cout<<"test2 function in class B"<<endl;
	}
	 void test3()
	{
		cout<<"test3 function in class B"<<endl;
	}
};
class C:public A
{
	public:
	virtual void test1()
	{
		cout<<"test1 function in class C"<<endl;
	}
	 void test2()
	{
		cout<<"test2 function in class C"<<endl;
	}
	 void test3()
	{
		cout<<"test3 function in class C"<<endl;
	}
};
main()
{
	A *ptr;
	A a1;
	B b1;
	C c1;
	
	ptr=&a1;
	ptr->test1();
	ptr->test2();
	ptr->test3();

	ptr=&b1;
	ptr->test1();
	ptr->test2();
	ptr->test3();
	
	ptr=&c1;
	ptr->test1();
	ptr->test2();
	ptr->test3();
}
