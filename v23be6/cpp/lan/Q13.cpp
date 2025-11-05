#include<iostream>
#include<string.h>
using namespace std;
class deep
{
	char *p;
	public:
	deep(const char *q)
	{
		p=new char[strlen(q)+1];
		strcpy(p,q);
	}
	deep(deep & obj1)
	{
		p=new char(strlen(obj1.p)+1);
		strcpy(p,obj1.p);
	}
	void modify_data()
	{
		p[0]='s';
	}
	void get_data()
	{
		cout<<p<<endl;
	}
};
main()
{
	deep obj1("hharidhar king"),obj2(obj1);
	cout<<"before modify"<<endl;
	obj1.get_data();
	obj2.get_data();
	cout<<"after modify"<<endl;
	obj1.modify_data();
	obj1.get_data();
	obj2.get_data();
}

