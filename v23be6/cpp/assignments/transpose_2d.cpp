#include<iostream>
using namespace std;
int main()
{
	int **p,**r,rows,cols,i,j;
	cout<<"enter the rows & cols"<<endl;
	cin>>rows>>cols;
	
	p=new int *[rows];
	r=new int *[cols];

	for(i=0;i<rows;i++)
	p[i]=new int[cols];

	for(i=0;i<cols;i++)
	r[i]=new int[rows];

	cout<<"enter the matrix"<<endl;
	for(i=0;i<rows;i++)
	{
		for(j=0;j<cols;j++)
		cin>>p[i][j];
	}
	for(i=0;i<rows;i++)
	{
		for(j=0;j<cols;j++)
		r[j][i]=p[i][j];
	}
	cout<<"the transpose of matrix is"<<endl;
	for(i=0;i<cols;i++)
	{
		for(j=0;j<rows;j++)
		cout<<r[i][j]<<" ";
		cout<<endl;
	}
}
	
