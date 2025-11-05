#include<stdio.h>
int my_fact(int,int);
void main()
{
	int n1,n2;
	printf("enter the number\n");
	scanf("%d %d",&n1,&n2);

	int r=my_fact(n1,n2);
	
	printf("fact= %d ",r);
}
int my_fact(int n1,int n2)
{
	static int i=0,fact=1;
	if(n1<n2)
	{
		fact=fact*n1;
	//	n1++;
		my_fact(n1,n2);
		n1++;
	} 
	else
	return fact;
}
