#include<iostream>
using namespace std;
class mat
{
	
	int **p,**q,**r,i,j,t,c;
	public:
	void set()
	{
	cout<<"enter the rows & columns"<<endl;
	cin>>t>>c;

	p=new int*[t];
	for(i=0;i<t;i++)
	p[i]=new int[c];

	q=new int*[t];
	for(i=0;i<t;i++)
	q[i]=new int[c];

	r=new int*[t];
	for(i=0;i<t;i++)
	r[i]=new int[c];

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

	}
	void get()
	{
	cout<<"The p data is\n";
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		cout<<p[i][j]<<" ";
		cout<<endl;
	}
	cout<<"q values"<<endl;
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		cout<<q[i][j]<<" ";
		cout<<endl;
	}

	}
	void sum()
	{
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		{
		r[i][j]=p[i][j]+q[i][j];
		}
	}
	}
	void sumof()
	{
	cout<<"sum of 2 matrix"<<endl;
	for(i=0;i<t;i++)
	{
		for(j=0;j<c;j++)
		cout<<r[i][j]<<" ";
		cout<<endl;
	}
	}

};
main()
{
mat m;
m.set();
m.get();
m.sum();
m.sumof();
	
}

