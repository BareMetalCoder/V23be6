#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	A():x(0),y(0)
	{	
		cout<<"defualt constructor"<<endl;
	}
	A(A&obj1)
	{
		cout<<"copy constructor"<<endl;
		x=obj1.x;
		y=obj1.y;
		cout<<x<<" "<<y<<endl;
	}
	A(int a,int b):x(a),y(b)
	{
		cout<<"parameterised constructor"<<endl;
	}
};
main()
{	
	A obj1,obj2(100,200),obj3(obj2);
}
