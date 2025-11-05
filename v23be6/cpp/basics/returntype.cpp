#include<iostream>
using namespace std;
//return type address
int* test()
{
	static int k=34;
	cout<<"k value:"<<k<<endl;
	return &k;
}
int main()
{
	int a=10;
	int *p;
	p=test();
	*p=a;
	test();
}

/*
//case 1
int test()
{
	int k=34;
	cout<<"k value :"<<k<<endl;
	return k;
}
int main()
{
	int a=10;
	test()=a;//error bcz returning k value 
	test();
}*/

/*
//case 2
int test()
{
	int k=34;
	cout<<"k value:"<<k<<endl;
	return &k;  //here returning address of k value
}
int main()
{
	int a=10;
	*test()=a;
	test;
}*/

/*
//case 3
int &test()
{
	static int k=34;
	cout<<"k value:"<<k<<endl;
	return k;  //here returning address of k value
}
int main()
{
	int a=10;
	test()=a;
	test;
}*/
