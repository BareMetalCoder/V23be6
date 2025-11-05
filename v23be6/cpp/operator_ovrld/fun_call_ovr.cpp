#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	A():x(0),y(0)
	{
		cout<<"default cons"<<endl;
	}
	A(int a,int b):x(a),y(b)
	{
		cout<<"parameterise cons"<<endl;
	}
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
	void operator()(int a,int b)
	{
		cout<<"ovrld fun call"<<endl;
		x=a,y=b;
	}
};
main()
{
	A obj1(10,20);
	obj1.get_data();
	obj1(100,200);
	obj1.get_data();

}



