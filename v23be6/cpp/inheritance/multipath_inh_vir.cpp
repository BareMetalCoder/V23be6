

#include<iostream>
using namespace std;
class A
{
	public:
	int x;
	A()
	{
		cout<<"defult class A  constdructor"<<endl;	
	}
};
class B:virtual public A
{
	public:
	int y;
	B()
	{	
		cout<<"defult class B constdructor"<<endl;	
	}
};
class C:virtual public B
{
	public:
	int z;
	C()
	{
		cout<<"defult class C constdructor"<<endl;	
	}
};
class D:public B,public A
{
	public:
	int z;
	D()
	{
		cout<<"defult class D constdructor"<<endl;	
	}
};
main()
{
	C obj1();
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
	cout<<"sizeof class C:"<<sizeof(C)<<endl;
	cout<<"sizeof class D:"<<sizeof(D)<<endl;
}
