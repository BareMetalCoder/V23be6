#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	void set_data()
	{
		cout<<"enter the x & y values"<<endl;
		cin>>x>>y;
	}
	void get_data()const
	{
		x=100,y=200;
		cout<<"x-"<<x<<endl;
		cout<<"y-"<<y<<endl;
	}
};

main()
{
	A obj1;
	obj1.set_data();
	obj1.get_data();
}
/*
whenever we are trying to modify value that time it has generate error
int this program we are tryimg to modify value also it won't generate
any error bcz member function is not constant function
*/
