#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	void set_data()  // struct A* const this
	{
		cout<<"enter the x value & y value"<<endl;
		cin>>this->x>>this->y;
	}
	void get_data()  //struct A* const this
	{
		cout<<this->x<<" "<<this->y<<endl;
	}
};
main()
{
	A obj1,obj2;
	cout<<"&obj1-"<<(unsigned long)&obj1<<endl;
	cout<<"&obj2-"<<(unsigned long)&obj2<<endl;
	obj1.set_data();//A::set_data(&obj1)
	obj2.get_data();//A::get_data(&obj2)
}

