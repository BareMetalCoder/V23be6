//Write a  C++ to overload a template function.

#include<iostream>
using namespace std;
template <typename T>
T add(T a,T b)
{
	return a+b;
}
template <typename V>
V add(V a,V b,V c)
{
	return a+b+c;
}
main()
{
	int a=100,b=200,c=300;
	cout<<"adding two numbers"<<add(a,b)<<endl;
	cout<<"adding three numbers"<<add(a,b,c)<<endl;
	
	float d=12.5f,e=23.7f,f=78.8f;
	cout<<"adding two numbers"<<add(d,e)<<endl;
	cout<<"adding three numbers"<<add(d,e,f)<<endl;

	double i=12.5,j=23.7,k=78.8;
	cout<<"adding two numbers"<<add(i,j)<<endl;
	cout<<"adding three numbers"<<add(i,j,k)<<endl;
}

