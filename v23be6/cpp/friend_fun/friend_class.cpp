#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	void set_data()
	{
		cout<<"enter the x&y value"<<endl;
		cin>>x>>y;
	}
	friend class B;
};
class B
{
	public:
	void get_data(A obj)
	{
		cout<<obj.x<<" "<<obj.y<<endl;
	}
};
main()
{
	A obj1;
	B obj2;
	obj1.set_data();
	obj2.get_data(obj1);
}


