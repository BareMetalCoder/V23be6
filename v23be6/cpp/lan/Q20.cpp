#include<iostream>
using namespace std;
class A
{
	public:
	int rollno;
	string name;
	float marks;
	friend istream & operator>>(istream&,A &obj1);
	friend ostream & operator<<(ostream&,A &obj1);
};
istream & operator>>(istream&ocin ,A & obj1)
{
	cout<<"overloading extraction operator"<<endl;
	ocin>>obj1.rollno>>obj1.name>>obj1.marks;
}
ostream & operator<<(ostream&ocout ,A & obj1)
{
	cout<<"overloading insertion operator"<<endl;
	ocout<<obj1.rollno<<obj1.name<<obj1.marks<<endl;
}
main()
{
	A obj1;
	cin>>obj1;
	cout<<obj1<<endl;
}
