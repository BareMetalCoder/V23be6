#include<iostream>
#include<string.h>
using namespace std;
class shallow
{
	char *p;
	public:
	shallow(const char *q)
	{
		p=new char[strlen(q)+1];
		strcpy(p,q);
	}
	void get_data()
	{
		cout<<p<<endl;
	}
	void modify_data()
	{
		p[0]='h';
	}
};
main()
{
	shallow obj1("hhridhar king"),obj2(obj1);
	cout<<"before modifying string"<<endl;
	obj1.get_data();
	obj2.get_data();
	cout<<"after modify"<<endl;
	obj1.modify_data();
	obj1.get_data();
	obj2.get_data();
}

