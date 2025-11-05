#include<iostream>
using namespace std;
class A
{
	public:
	static int count;
	void get_data()
	{
		cout<<count++<<endl;
	}
};
int A::count=100;
main()
{
	A obj1,obj2,obj3,obj4,obj5;
	obj1.get_data();
	obj2.get_data();
	obj3.get_data();
	obj4.get_data();
	obj5.get_data();

}
/*
#include<iostream>
using namespace std;
class A
{
	public:
	static int count;
	void get_data()
	{
		cout<<count<<endl;
	}
};
main()
{
	A obj1;
	obj1.get_data();
}*/
/*above pgrm it generate error bcz static member inside the class 
so static defination outside the class*/

