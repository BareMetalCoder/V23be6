#include<iostream>
using namespace std;
int main()
// in malloc
/*
{
	int n;
	cin>>n;
	int *p;
	p=(int*)malloc(sizeof(int)*n);
	if(p==0)
	cout<<"memory not allocated\n"<<endl;
	else
	cout<<"memory allocated\n"<<endl;
}
*/

//in c++ new
{
	int n;
	cin>>n;
	int *p;
	p=new int[n];
	cout<<"memory allocated\n"<<endl;
}

