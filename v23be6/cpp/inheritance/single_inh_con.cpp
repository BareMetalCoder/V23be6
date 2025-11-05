//single inheritance using constructor
#include<iostream>
using namespace std;
class A
{
	public:
	int x;
	A():x(0)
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
class B:public A
{
	public:
	int y;
	B():y(0)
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
	void get_data()
	{
		cout<<x<<endl;
		cout<<y<<endl;
	}
};
main()
{
	B obj1(100,200);
	obj1.get_data();
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
}
