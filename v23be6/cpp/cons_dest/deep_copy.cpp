#include<iostream>
#include<string.h>
using namespace std;
class Deep
{
	char *p,q;
	public:
	Deep(const char *q)
	{
		p=new char[strlen(q)+1];
		strcpy(p,q);
	}
	Deep(Deep &obj1)
	{
		p=new char[strlen(obj1.p)];
		strcpy(p,obj1.p);
	}
	void get_data()
	{
		cout<<p<<endl;
	}
	void modify()
	{
		p[0]='s';
	}
};
main()
{
	Deep obj1("vector"),obj2(obj1);
	obj1.get_data();
	obj2.get_data();
	obj1.modify();
	obj1.get_data();
	obj2.get_data();
}
