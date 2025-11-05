#include<iostream>
using namespace std;
void swap(int &a,int &b)
{
	int t;
	t=a;
	a=b;
	b=t;
}
void swap(float &a,float &b)
{
	float t;
	t=a;
	a=b;
	b=t;
}
void swap(char &a,char &b)
{
	char ch;
	ch=a;
	a=b;
	b=ch;
}
main()
{
	int a=21,b=31;
	float p=45.45,q=34.34;
	char u='a',i='A';
	swap(a,b);
	swap(p,q);
	swap(u,i);
	cout<<a<<" "<<b<<endl;
	cout<<p<<" "<<q<<endl;
	cout<<u<<" "<<i<<endl;
}

