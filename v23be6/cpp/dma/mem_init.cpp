#include<iostream>
using namespace std;
int main()
{
	int *p;
	p=new int(45);  //initilization
	cout<<"*p="<<*p<<endl;
	delete p;
}

