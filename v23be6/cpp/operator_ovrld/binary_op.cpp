#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	A():x(0),y(0)
	{
		cout<<"default operator"<<endl;
	}
	A(int a,int b):x(a),y(b)
	{
		cout<<"parameterised oprator"<<endl;
	}
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
	A operator+(A obj2)
	{
		A sum;
		sum.x=x+obj2.x;
		sum.y=y+obj2.y;
		return sum;
	}
};
main()
{
	A obj1(10,20),obj2(30,20),obj3;
	obj1.get_data();
	obj2.get_data();
	obj3=obj1+obj2;
	obj3.get_data();
}
	

