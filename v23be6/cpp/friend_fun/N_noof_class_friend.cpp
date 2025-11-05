#include<iostream>
using namespace std;
class s8;
class c3
{
	char name[20];
	float sal;
	public:
	void set_data()
	{
		cout<<"enter the name & sal"<<endl;
		cin>> name>> sal;
	}
	void get_data()
	{
		cout<<name<<" "<<sal<<endl;
	}
	friend void income_tax(c3,s8);
};
class s8
{
	char name[20];
	float sal;
	public:
	void set_data()
	{
		cout<<"enter the name & sal"<<endl;
		cin>> name>> sal;
	}
	void get_data()
	{
		cout<<"enter the name & sal"<<endl;
	}
	friend void income_tax(c3,s8);
};
void income_tax(c3 f1,s8 f2)
{
	float total;
	total=f1.sal+f2.sal;
	if(total<70000)
	cout<<"no need to pay tax"<<endl;
	else 
	cout<<"need to pay tax"<<endl;
}
main()
{
	c3 obj1;
	s8 obj2;
	obj1.set_data();
	obj2.set_data();
	income_tax(obj1,obj2);
}
