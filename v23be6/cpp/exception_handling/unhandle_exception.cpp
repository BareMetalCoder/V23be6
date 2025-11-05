#include<iostream>
using namespace std;
main()
{
	try
	{
		throw 22.5;
	}
	catch(int num)
	{
		cout<<"integer exception"<<endl;
	}
}

