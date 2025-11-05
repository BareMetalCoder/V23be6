#include<iostream>
using namespace std;
int sum(int a,int b)
{
	return a+b;
}
float sum(char a,float b)
{
	return a+b;
}
main()
{
	cout<<sum(100,200)<<endl;
	cout<<('a',3.5f)<<endl;
}

