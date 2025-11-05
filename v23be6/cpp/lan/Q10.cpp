//Write a C++ program to find total salary of husband and wife using a friend function. Create  a class to hold the information of husband and another for the wife information.

#include<iostream>
using namespace std;
class wife;
class husband
{
	int i;
	public:
	void set_data()
	{
		cout<<"enter the husband salary"<<endl;
		cin>>i;
	}
	friend void total_salary(husband&,wife&);
};
class wife
{
	int j;
	public:
	void set_data()
	{
		cout<<"enter the wife salary"<<endl;
		cin>>j;
	}
	friend void total_salary(husband&,wife&);
};
void total_salary(husband &obj1,wife &obj2)
{
	int total;
	total=obj1.i+obj2.j;
	cout<<"total salary:"<<total<<endl;
}
main()
{
	husband obj1;
	wife obj2;
	obj1.set_data();
	obj2.set_data();
	total_salary(obj1,obj2);
}

