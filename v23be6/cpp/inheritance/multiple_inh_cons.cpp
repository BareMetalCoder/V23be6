
#include<iostream>
using namespace std;
class A
{
	public:
	int x;
};
class B
{
	public:
	int x;
};
class C:public A,public B
{
	public:
	int z;
/*	void get_data()
	{
		cout<<x<<endl;
	//	cout<<y<<endl;
		cout<<z<<endl;
	}*/
};
main()
{
	C obj1;
	obj1.A::x=100;
	obj1.B::x=200;
	obj1.C::z=300;
//	obj1.get_data();
	cout<<obj1.A::x<<endl;
	cout<<obj1.B::x<<endl;
	cout<<obj1.z<<endl;
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
	cout<<"sizeof class c:"<<sizeof(C)<<endl;
}
