//single inheritance using constructor
#include<iostream>
using namespace std;
class A
{
	public:
	int x;
};
class B:public A
{
	public:
	int y;
};
class C:public B
{
	public:
	int z;
};
class D:public B,public C
{
	public:
	int s;
};
main()
{
	cout<<"sizeof class A:"<<sizeof(A)<<endl;
	cout<<"sizeof class B:"<<sizeof(B)<<endl;
	cout<<"sizeof class C:"<<sizeof(C)<<endl;
	cout<<"sizeof class D:"<<sizeof(D)<<endl;
}
