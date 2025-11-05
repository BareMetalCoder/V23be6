#include<iostream>
using namespace std;
int main()
{
	int x=10;
	int &rv=x;
//	int &rv;
	cout<<(unsigned long)&x;
	cout<<" "<<(unsigned long)&rv<<endl;
}
