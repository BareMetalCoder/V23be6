#include<iostream>
using namespace std;
main()
{
	try{
		throw 22.5;
		throw 100;
		throw 'a';
		throw 22.5;
	}
	catch(int num)
	{
		cout<<"integer exception"<<endl;
	}
	catch(char ch)
	{
		cout<<"character exception"<<endl;
	}
	catch(float exception)
	{
		cout<<"float exception"<<endl;
	}
	catch(...)
	{
		cout<<"defulat all catch block"<<endl;
	}
}
