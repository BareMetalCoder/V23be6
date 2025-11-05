#include<iostream>
using namespace std;
main()
{
	try
	{
		throw 100;
		throw 'a';
		throw 22.5f;
	}
	catch(int num)
	{
		cout<<"integer exception\n"<<endl;
	}
	catch(char ch)
	{
		cout<<"integer exception\n"<<endl;
	}
	catch(char f1)
	{
		cout<<"float exception\n"<<endl;
	}
}
