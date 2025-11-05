#include<iostream>
using namespace std;
class A
{	
	int x,y;
	public:
	A();
	A(int,int);
	void get_data();
};
A::A()
{
	cout<<"default contructor"<<endl;
}
A::A(int a,int b)
{
	cout<<"parameterised constructor"<<endl;
	x=a,y=b;
}
void A::get_data()
{	
	cout<<x<<" "<<y<<endl;
}
int main()
{
	A obj1,obj2(10,20);
	obj1.get_data();
	obj2.get_data();
}
