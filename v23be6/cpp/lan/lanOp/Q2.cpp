#include<iostream>
using namespace std;
int i=20;
main()
{
	int i=5;
	cout<<i<<::i<<endl;
	{
	int i=10;
	cout<<i<<::i<<endl;
	}
}
