//Write a  C++  to exchange the values of two variables. Using template variables as a function arguments in generic way ?

#include<iostream>
using namespace std;
template <typename T>
T swap(T a,T b,T c)
{
	T temp;
	temp=a;
	a=b;
	b=temp;
}
main()
{
	int a,b;
	cin>>a>>b;
	cout<<"before"<<"a="<<a<<" "<<"b="<<b<<endl;
	swap (a,b);
	cout<<"after:"<<"a="<<a<<" "<<"b="<<b<<endl;
	
	float c,d;
	cin>>c>>d;
	cout<<"before"<<"c="<<c<<" "<<"d="<<d<<endl;
	swap (c,d);
	cout<<"after:"<<"c="<<c<<" "<<"d="<<d<<endl;
	
	double e,f;
	cin>>e>>f;
	cout<<"before"<<"e="<<e<<" "<<"f="<<f<<endl;
	swap (e,f);
	cout<<"after:"<<"e="<<e<<" "<<"f="<<f<<endl;
}
