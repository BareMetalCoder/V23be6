#include<iostream>
using namespace std;
main()
{
	int i=10;
	int &r=i;
	r++;
	int *p=&i;
	p++;
	cout<<"i="<<i<<"r="<<r<<endl;
}
