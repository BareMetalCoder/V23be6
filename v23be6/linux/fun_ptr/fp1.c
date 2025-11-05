#include<stdio.h>
int sum(int,int);
int sub(int,int);
int mul(int,int);
int div(int,int);
void main()
{
	int i=10,j=20,k;
//	int (*p)(int,int); //p is ptr

//	p=sum;  //storing thr sum function address into ptr p 
//	k=(*p)(i,j); //calling the function through ptr
//	printf("k=%d\n",k);

	k=sum(i,j);
	printf("k=%d\n",k);
}
int sum(int m,int n)
{
	return m+n;
}
int sub(int m,int n)
{
	return m-n;
}
int mul(int m,int n)
{
	return m*n;
}
int div(int m,int n)
{
	return m/n;
}
