#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	A():x(0),y(0)
	{
		cout<<"default const"<<endl;
	}
	A(int a,int b):x(a),y(b)
	{
		cout<<"parametrised cons"<<endl;
	}
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
	A operator=(A obj1)
	{
		x=obj1.x;
		y=obj1.y;
		return obj1;
	}
};
main()
{
	A obj1(10,20),obj2,obj3,obj4;
	obj1.get_data();
	obj2.get_data();
	obj3.get_data();
	obj4.get_data();
	obj4=obj3=obj2=obj1;

	obj1.get_data();
	obj2.get_data();
	obj3.get_data();
	obj4.get_data();
}
