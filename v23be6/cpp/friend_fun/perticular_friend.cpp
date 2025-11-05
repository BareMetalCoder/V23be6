#include<iostream>
using namespace std;
class A;
class B
{
	public:
	void get_data1(A);
	void get_data2();
	void get_data3();
};
class A
{
	int x,y;
	public:
	void set_data();
	friend void B::get_data1(A);
};
void A::set_data()
{
	cout<<"enter the value"<<endl;
	cin>>x>>y;
}
void B::get_data1(A obj1)
{
	cout<<obj1.x<<" "<<obj1.y<<endl;
}
main()
{
	A obj1;
	B obj2;
	obj1.set_data();
	obj2.get_data1(obj1);
}


