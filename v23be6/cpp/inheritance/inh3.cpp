/*
#include<iostream>
using namespace std;
class A
{
	public:
	int x;
};
class D:public A
{
	public:
	int y;
};
main()
{
	A obj1; //base class
	obj1.x=100;
	cout<<obj1.x<<endl;
	//base class will access only base class data members and member function only

	D obj2;
	obj2.y=200;
	cout<<obj2.y<<endl;
	//deribved class object it will access base class members & derived class members
}*/

//----------using scope resoultion-----------

#include<iostream>
using namespace std;
class A
{
	public:
	int x;
};
class D:public A
{
	public:
	int x;
};
main()
{
	A obj1; //base class
//	obj1.x=100;
//	cout<<"obj1.x-"<<obj1.x<<endl;
//	cout<<"&obj1:x-"<<(unsigned long)&obj1.x<<endl;
	
	D obj2;
	obj2.A::x=200;
	/*we are accessing base class data memebers in derived class bcz in derived class 2'x' are avilable not
	able to find which x is belongs to to derived , i.e the reason we are using scope resolution*/

	obj2.x=300;
	cout<<"obj2.A::x-"<<obj2.A::x<<endl;
	cout<<"obj2.A.x-"<<obj2.x<<endl;
//	cout<<"&obj2.x-"<<(unsigned long int)obj2.x<<endl;
}


