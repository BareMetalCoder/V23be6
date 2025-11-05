//Q8
#include<iostream>
#include<string>
using namespace std;
class B;
class C;
class A
{	
	int dataa;
	public:
	int get_data1()
	{
		return dataa;
	}
	void set_data1(int value)
	{
		dataa=value;
	}
	friend void readdisplay(A &a,B &b,C &c);
};
class B
{
	string datab;
	public:
	string get_data2()
	{
		return datab;
	}
	void set_data2(const string &value)
	{
		datab=value;
	}
	friend void readdisplay(A &a,B &b,C &c);
};
class C
{	
	float datac;
	public:
	float get_data3()
	{
		return datac;
	}
	void set_data3(float value)
	{
		datac=value;
	}
	friend void readdisplay(A &a,B &b,C &c);
};
void readdisplay(A &a,B &b,C &c)
{
	int inputa;
	cout<<"enter the integer for calssA  values"<<endl;
	cin>>inputa;
	a.set_data1(inputa);

	string inputb;
	cout<<"enter the string for classB value"<<endl;
//	getline(cin,inputb);
	cin>>inputb;
	b.set_data2(inputb);

	float inputc;
	cout<<"enter the float value for classC"<<endl;
	cin>>inputc;
	c.set_data3(inputc);

	cout<<"data for classA:"<<a.get_data1()<<endl;
	cout<<"data for classB:"<<b.get_data2()<<endl;
	cout<<"data for classA:"<<c.get_data3()<<endl;
}
int main()
{
	A a;
	B b;
	C c;

	readdisplay(a,b,c);
	return 0;
}

