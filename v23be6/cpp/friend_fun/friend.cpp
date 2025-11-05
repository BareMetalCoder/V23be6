#include<iostream>
using namespace std;
class A
{
	int x,y;
	friend void get_data(A);
	public:
	void set_data()
	{
		cout<<"enter the x & y values"<<endl;
		cin>>x>>y;
	}
};
void get_data(A a)
{
	cout<<"passing object as variable"<<endl;
	cout<<a.x<<" "<<a.y<<endl;
}
main()
{
	A obj1;
	obj1.set_data();
	get_data(obj1);
}



