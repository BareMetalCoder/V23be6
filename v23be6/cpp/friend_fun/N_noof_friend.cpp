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
	friend void get_data1(A&);
	friend void get_data2(A*);
};
void get_data1(A& s)
{
	cout<<"passing object as ref type"<<endl;
	cout<<s.x<<" "<<s.y<<endl;
}
void get_data2(A *L)
{
	cout<<"passing object as ptr"<<endl;
	cout<<L->x<<" "<<L->y<<endl;
}
main()
{
	A obj1;
	obj1.set_data();
	get_data1(obj1);
	get_data2(&obj1);
}
