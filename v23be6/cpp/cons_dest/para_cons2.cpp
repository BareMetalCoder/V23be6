#include<iostream>
using namespace std;
class A
{
	int x,y;
	public:
/*	A() //no argument
	{
		cout<<"default construtor"<<endl;
	}
	*/
	A(int a, int b) //passing argument
	{
		x=a,y=b;
		cout<<"parametrised constrictor"<<endl;
	}
	void get_data()  //member function
	{
		cout<<x<<" "<<y<<endl;
	}
};
int main()
{
	A obj1,obj2(100,200),obj3,obj4(10,20);
//	obj1.get_data();
//	obj2.get_data();
}


