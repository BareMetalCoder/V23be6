#include<iostream>
using namespace std;
int sum(int a,double b) //sum int duble
{
	return a+b;
}
float sum(char a,float b) // sum char flaot 
{
	return a+b;
}
main()
{
	cout<<sum(100,200,65)<<endl;
	cout<<sum('a',3.5f)<<endl;
}


