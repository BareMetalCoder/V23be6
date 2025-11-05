#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	void set_data(int,int);
	void get_data();
};
//function defination outside the class
void A::set_data(int x,int y)  //(struct A*const this int x,int y) 
{
	this->x=x;
	this->y=y;
}
void A::get_data()
{
	cout<<x<<" "<<y<<endl;
}
main()
{
	A v;
	v.set_data(100,200); //A::set_data(&v);
			
	v.get_data(); //A::get_data(&v)
}

