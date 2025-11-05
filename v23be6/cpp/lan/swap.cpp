#include<iostream>
using namespace std;
void swap(int &a,int &b)
{
	int t;
	t=a;
	a=b;
	b=t;
}
main()
{
	int a=10,b=20;
	swap(a,b);
	cout<<a<<" "<<b<<endl;
}
