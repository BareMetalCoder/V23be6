#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	A()
	{
		cout<<"class A constructor"<<endl;
		x=100,y=200;
	}
	operator B();  //function declaretioni
};
class B
{
	public:
	int m,n;
	B()
	{
		cout<<"class B constructor"<<endl;
		m=n=0;
	}
	void get_data()
	{
		cout<<"m="<<m<<" "<<"n="<<n<<endl;
	}
};
A::operator B()   //defination outside the class
{
	B temp;
	temp.m=x;
	temp.n=y;
	return temp;
}
main()
{
	A obj1;  //class type object
	B obj2;  //class type object
	obj2.gat_data();  //m=0, n=0
	obj2=obj1;  //assigning obj1 to obj2
	obj2.get_data();  //m=100 n=200
}


