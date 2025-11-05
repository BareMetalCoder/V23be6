#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<showbase;
	cin>>hex>>num;
	cout<<"decimal:"<<num<<endl;

	cout<<"hex decimal:"<<hex<<num<<endl;
	cout<<"octal:"<<oct<<num<<endl;
	cout.unsetf(ios::showpos);//to remove positive sign from the integer 
	int y=30;
	cout<<dec;//reseting to print octal decimal
	cout<<"y value:"<<y<<endl;
}

