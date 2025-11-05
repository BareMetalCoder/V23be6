#include<iostream>
using namespace std;
//int sum (int a=100,int b); //error
int sum(int a=100,int b=200)
{
	return a+b;
}
main()
{
	cout<<sum(10,20)<<endl;
	cout<<sum()<<endl;
	cout<<sum(50)<<endl;
}
	
