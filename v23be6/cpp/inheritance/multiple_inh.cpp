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
	int y;
};
class C:public A,public B
{
	public:
	int z;
	void get_data()
	{
	cout<<x<<endl;
	cout<<y<<endl;
	cout<<z<<endl;
	}
};
main()
{
	C obj1;
	obj1.x=100;
	obj1.y=200;
	obj1.z=300;
	obj1.get_data();
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
	cout<<"sizeof class C:"<<sizeof(C)<<endl;
}


