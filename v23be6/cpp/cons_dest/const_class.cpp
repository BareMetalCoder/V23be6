//whithout using constructor

#include<iostream>
using namespace std;
class A
{
	int x;
	int y;
	public:
};
main()
{
	const A obj1;
}

//with usng constructor

/*
#include<iostream>
using namespace std;
class A
{
	int x;
	int y;
	public:
	A()
	{
		cout<<"default constructor"<<endl;
	}
	A(int a,int b)
	{
		x=a;
		y=b;
		cout<<"parameterised constructor"<<endl;
	}
	void get_data()const
	{
		cout<<"x-"<<x<<endl;
		cout<<"y-"<<y<<endl;
	}
};
main()
{
	A const obj1,obj2(100,200);
	obj1.get_data();
	obj2.get_data();
}*/

