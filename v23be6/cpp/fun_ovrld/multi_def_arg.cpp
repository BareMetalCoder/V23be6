#include<iostream>
using namespace std;
//int sum(int a=10,int b=200,int)
//int sum(int a=10,int b=100,int c)
//int sum(int a,int b=200,int c=300)
int sum(int a=100,int b=200,int c=300)
{
	return a+b+c;
}
main()
{
	cout<<sum(10,20)<<endl;
	cout<<sum(1,2)<<endl;
	cout<<sum(50,20)<<endl;
	cout<<sum()<<endl;
}
