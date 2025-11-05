#include<iostream>
using namespace std;
int main()
{
//	const int x=100;
//	int &rv=x;//invalid

//	int x=100;
//	const int &rv=x;//valid

//	x=10;//valid bcz directly modify the value
//	rv=90;//error bcz const value not modify

	//one variable can have multiple refernce
	
	int x=10;
	int &rv1=x;
	int &rv2=x;
	int &rv3=x;
	cout<<x<<" "<<rv1<<endl;
	cout<<rv2<<" "<<rv3<<endl;
//	cout<<x<<" "<<rv<<endl;
}

