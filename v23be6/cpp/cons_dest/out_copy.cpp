#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	A();  //default constructor
	A(int,int);	//parameterised constructor
	void get_data();
	A()
	{	
		cout<<"defualt constructor"<<endl;
	}
	A(int a,int b)
	{
		cout<<"parameterised constructor"<<endl;
		x=a,y=b;
	}
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
	A(A&);
};
A::A(A&obj)
{
	cout<<"copy constructor"<<ebdl;
	x=obj1.x;
	y=obj1.y;
}	
main()
{	
	A obj1,obj2(100,200),obj3=obj2,obj4(obj2),obj5;
	obj5=obj2; //assignement overloaded operator
	obj1.get_data();  //garbage value
	obj2.get_data();  // 100,200
	obj3.get_data();  //100,200
	obj4.get_data();  //100,200
	obj5.get_data();  //100,200
}
