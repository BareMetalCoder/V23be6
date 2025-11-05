#include<iostream>
using namespace std;
bool even_odd(int num)
{	
	if(num%2==0)
	return true;
	else 
	return false;
}
main()
{
	int num;
	bool ch;
	cout<<boolalpha;
	cout<<"enter the num"<<endl;
	cin>>num;
	ch=even_odd(num);
	cout<<ch<<endl;
}

	
