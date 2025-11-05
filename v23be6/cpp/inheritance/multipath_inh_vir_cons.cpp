//single inheritance using constructor
#include<iostream>
using namespace std;
class A
{
	public:
	int x;
	A():x(100)
	{
		cout<<"class A defult cons"<<endl;
	}
	A(int a):x(a)
	{
		
		cout<<"class A parame cons"<<endl;
	}
	~A()
	{	
		cout<<"class A destructor"<<endl;
	}
};
class B:virtual public A
{
	public:
	int y;
	B()
	{	
		cout<<"class B defult cons"<<endl;
	}
	B(int a,int b):A(a),y(b)
	{	
		cout<<"class B parame cons"<<endl;
	}
	~B()
	{	
		cout<<"class B destructor"<<endl;
	}
};
class C:virtual public A
{
	public:
	int z;
	C()
	{	
		cout<<"class c defult cons"<<endl;
	}
	C(int a,int b):A(a),z(b)
	{	
		cout<<"class c parame cons"<<endl;
	}
	~C()
	{	
		cout<<"class c destructor"<<endl;
	}
};
class D:public B,public C
{
	public:
	int s;
	D()
	{	
		cout<<"class c defult cons"<<endl;
	}
	D(int a,int b,int c,int d,int e):B(a,b),C(c,d),s(e)
	{	
		cout<<"class c parame cons"<<endl;
	}
	~D()
	{	
		cout<<"class c destructor"<<endl;
	}
	void get_data()
	{
		cout<<x<<endl;
		cout<<y<<endl;
		cout<<z<<endl;
		cout<<s<<endl;
	}

};
main()
{
	D obj1(100,200,300,400,500);
	obj1.get_data();
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
	cout<<"sizeof class c:"<<sizeof(C)<<endl;
	cout<<"sizeof class D:"<<sizeof(D)<<endl;
}
