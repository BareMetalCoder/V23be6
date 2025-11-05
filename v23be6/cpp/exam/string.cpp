#include<iostream>
using namespace std;
class String
{
	char *p;
	public:
	String(int n)
	{
		p=new char[n];
	}
	void get_data()
	{
		cout<<p<<endl;
	}
	friend istream& operator>>(istream&,String&);
	friend void palindrom(String &);
	friend void reverse(String &);
	friend int length(String &);
};
int length(String &obj)
{
	int l;
	for(l=0;obj.p[l];l++);
	return l;
}
istream & operator >>(istream &ocin,String &obj1)
{
	cout<<"operator overloading"<<endl;
	cout<<"enter the string"<<endl;
	ocin>>obj1.p;
}
void palindrom(String &obj)
{
	
	int l=length(obj),j,i;
	char t;
	for(i=0,j=l-1;i<j;i++,j--)
	{
		if(obj.p[i]!=obj.p[j])
		break;
	}
	if(obj.p[i]==obj.p[j])
	cout<<"given string is palindrom"<<endl;
	else
	cout<<"given string is not  palindrom"<<endl;
}
void reverse(String &obj1)
{ 
	int l=length(obj1),j,i;
	char t;
	for(i=0,j=l-1;i<j;i++,j--)
	{
		t=obj1.p[i];
		obj1.p[i]=obj1.p[j];
		obj1.p[j]=t;

	}
	obj1.get_data();
}
main()
{
	int l;
	String obj1(10);
	cin>>obj1;
	obj1.get_data();
	l=length(obj1);
	cout<<"length of string"<<l<<endl;
	palindrom(obj1);
	reverse(obj1);
}

