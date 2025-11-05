#include<iostream>
using namespace std;
class A
{
	public:
	int x;
};
class B:public A
{
	public:
	int y;
	void get_data()
	{
	cout<<x<<endl;
	cout<<y<<endl;
	}
};
main()
{
	B obj1;
	obj1.x=100;
	obj1.y=200;
	obj1.get_data();
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
}


