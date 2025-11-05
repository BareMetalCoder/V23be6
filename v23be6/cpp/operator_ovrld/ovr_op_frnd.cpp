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
		cout<<"parameterised operato"<<endl;
	}
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
	friend A operator+(A,A);
};
A operator+(A obj1,A obj2)
{
	A sum;
	sum.x=obj1.x+obj2.x;
	sum.y=obj1.y+obj2.y;
	return sum;
}
main()
{
	A obj1(10,20),obj2(30,40),obj3(50,60),obj4(70,80),obj5;
	obj1.get_data();
	obj2.get_data();
	obj3.get_data();
	obj4.get_data();
	obj5=obj1+obj2+obj3+obj4;
	obj5.get_data();

}

