#include<stdio.h>
void swap(int *n1,int *n2)
{
	int t;
	t=*n1;
	*n1=*n2;
	*n2=t;
}
void main()
{
	int n1,n2;
	printf("enter the n1 & n2\n");
	scanf("%d%d",&n1,&n2);
	printf("before the n1=%d n2=%d\n",n1,n2);
	swap(&n1,&n2);
	printf("after the n1=%d n2=%d\n",n1,n2);
}
