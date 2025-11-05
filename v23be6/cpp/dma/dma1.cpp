#include<iostream>
using namespace std;
int main()
{
	int *p;
	p=(int *)malloc(sizeof(int));
	cout<<"enter the data"<<endl;
	cin>>*p;
	cout<<"*p="<<*p<<endl;
	free(p);
}
