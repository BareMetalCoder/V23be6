#include<iostream>
using namespace std;
void alert_msg()
{
	cout<<"lavde"<<endl;
	exit(0);
}
main()
{
	try
	{
		set_terminate(alert_msg);
		throw 22;
	}
	catch(int num)
	{
		cout<<"integer exception"<<endl;
	}
}
