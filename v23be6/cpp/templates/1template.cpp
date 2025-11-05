#include<iostream>
using namespace std;
template<class V23>
int swap_data(V23 &a,V23 &b)
{
	V23 temp;
	temp=a;
	a=b;
	b=temp;
}
main()
{
	int x,y;
	cout<<"enter the int value"<<endl;
	cin>>x>>y;
	cout<<x<<" "<<y<<endl;
	swap_data(x,y);
	cout<<x<<" "<<y<<endl;

	char x1,y1;
	cout<<"enter the charcter value"<<endl;
	cin>>x1>>y1;
	cout<<x1<<" "<<y1<<endl;
	swap_data(x1,y1);
	cout<<x1<<" "<<y1<<endl;
}
