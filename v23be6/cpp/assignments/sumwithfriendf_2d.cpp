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
	friend void get(mat &);
	friend void sum(mat &);
	friend void sumof(mat &);

};

void get(mat &s)
{	
	int i,t,c,j;
	cout<<"The p data is\n";
	for(i=0;i<s.t;i++)
	{
		for(j=0;j<s.c;j++)
			cout<<s.p[i][j]<<" ";
		cout<<endl;
	}
	cout<<"q values"<<endl;
	for(i=0;i<s.t;i++)
	{
		for(j=0;j<s.c;j++)
			cout<<s.q[i][j]<<" ";
		cout<<endl;
	}

}

void sum(mat &s)
{	
	int i,j;
	for(i=0;i<s.t;i++)
	{
		for(j=0;j<s.c;j++)
		{
			s.r[i][j]+=s.p[i][j]+s.q[i][j];
		}
	}
}
void sumof(mat &s)
{	
	int i,j;
	cout<<"sum of 2 matrix"<<endl;
	for(i=0;i<s.t;i++)
	{
		for(j=0;j<s.c;j++)
			cout<<s.r[i][j]<<" ";
		cout<<endl;
	}
}
main()
{
mat m;
m.set();
get(m);
sum(m);
sumof(m);
	
}

