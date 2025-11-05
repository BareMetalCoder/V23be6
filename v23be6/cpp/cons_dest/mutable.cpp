/*mutable is keyword which is used to remove the constantness from the variable*/

#include<iostream>
using namespace std;
class A
{
	mutable int x;
	int y;  //mutable is keyword
	public:
	void set_data()
	{
		cout<<"enter x & y values"<<endl;\
		cin>>x>>y;
	}
	void get_data()const
	{
		x=200;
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

