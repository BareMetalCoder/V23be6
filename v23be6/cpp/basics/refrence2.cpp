#include<iostream>
using namespace std;
int main()
{
	int x=10;
	int &rv=x;
	cout<<x<<" "<<rv<<endl;
	rv=100;
	cout<<x<<" "<<rv<<endl;
}
