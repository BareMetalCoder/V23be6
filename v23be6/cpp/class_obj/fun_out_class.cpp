//Q: how to write function defination outside the class
//ans: return type class_name fun_name

#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	void set_data(int,int);
	void get_data();
};
void A::set_data(int a,int b)
{
	x=a;
	y=b;
}
void A::get_data()
{
	cout<<x<<" "<<y<<endl;
}
main()
{
	A v23be6;
	v23be6.set_data(100,200);
	v23be6.get_data();
}
