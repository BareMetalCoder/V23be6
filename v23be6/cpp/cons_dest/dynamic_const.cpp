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
		cout<<"parameterised constructor"<<endl;
	}
	void get_data()
	{
		cout<<x<<" "<<y<<endl;
	}
};
main()
{
	A obj1,obj2,obj3(100,200);
	A*ptr1,*ptr2;
//	ptr1->get_data();

	ptr1=new A;
	ptr1->get_data();
	ptr2=new A(100,200);
	ptr2->get_data();
}
		
