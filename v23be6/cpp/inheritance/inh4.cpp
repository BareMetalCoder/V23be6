#include<iostream>
using namespace std;
class A
{
	public:
};	
class B:public A
{
	public:
	void test()
	{
		cout<<"base class test function"<<endl;
	}
};
main()
{
	A obj1;
	obj1.test();
}
/*invalid bcz creating object for base class but test funn is avilable in derived class data members through base class
object data member & member funn*/
