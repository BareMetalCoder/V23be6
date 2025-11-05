#include<iostream>
using namespace std;
class A
{
	int x,y;
	A()
	{
		x=100;
		y=200;
		cout<<"default constructor"<<endl;
	}
	public:
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
	static void create_obj()
	{
		A obj;
		obj.get_data();
	}
};
main()
{
	A::create_obj();
}

