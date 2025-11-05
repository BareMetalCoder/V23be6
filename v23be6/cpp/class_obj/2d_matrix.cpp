#include<iostream>
using namespace std;
class A
{
	int **p,**q,**r,i,j,t,c;
	public:
	void set_data()
	{
	cout<<"enter the rows & columns"<<endl;
	cin>>t>>c;
	}
	friend sum(A,B);

	void get_data()
	{
		p=new int*[t];
		for(i=0;i<t;i++)
		p[i]=new int[c];

		q=new int*[t];
		for(i=0;i<t;i++)
		q[i]=new int[c];

		r=new int*[t];
		for(i=0;i<t;i++)
		r[i]=new int[c];
	}
};
void sum()
{
	cout<<"enter the first array"<<endl;
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		cin>>p[i][j];
	}
	cout<<"enter the second array"<<endl;
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		cin>>q[i][j];
	}
	cout<<"p values"<<endl;
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		cout<<p[i][j]<<" ";
		cout<<endl;
	}
	cout<<"sum of 2 matrix"<<endl;
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		cout<<r[i][j]<<" ";
		cout<<endl;
	}
}


main()
{
	A obj1;
	B obj2;
	obj1.set_data();
	obj2.get_data();
	sum(obj1,obj2);
}

