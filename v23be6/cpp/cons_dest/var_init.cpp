#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
	A():x(0),y(0)
	{
		cout<<"default constructor"<<endl;
	}
	A(int a,int b):x(a),y(b)
	{
		cout<<"parameterrised constructor"<<y<<endl;
	}
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
};
int main()
{
	A obj1,obj2(100,200);
	obj1.get_data();
	obj2.get_data();
}
