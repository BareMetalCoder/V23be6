#include<iostream>
using namespace std;
int my_defult(int a=30,int b=500,int c=10)
{
	return a+b+c;
}
main()
{
	int a,b,c;
//	cout<<my_defult(a,b)<<endl;
//	cout<<my_defult(b,c)<<endl;
//	cout<<my_defult(a,b,c)<<endl;
	cout<<my_defult(10,20)<<endl;
	cout<<my_defult(20,30)<<endl;
	cout<<my_defult(10,54)<<endl;
	cout<<my_defult()<<endl;
}
