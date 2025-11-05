#include<iostream>
using namespace std;
class A
{
	int *p;
	public:
	A(int n)
	{
		p=new int[n];
	}
	int & operator[](int index)
	{
		return p[index];
	}
};
main()
{
	int n,i;
	cout<<"enter the np of elemnets"<<endl;
	cin>>n;
	A obj1(n);
	cout<<"enter the element"<<endl;
	for(i=0;i<n;i++)
	cin>>obj1[i];
	for(i=0;i<n;i++)
	cout<<obj1[i]<<" ";
	cout<<endl;
}



