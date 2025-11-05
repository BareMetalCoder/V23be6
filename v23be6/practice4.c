#include<stdio.h>
void main()
{
	/*int n1,i,num,a=0,b=1,c;
	printf("enter the number\n");
	scanf("%d%d",&n1,&num);
	for(n1=0;i<=num;i++)
	{
		printf("%d\n",a);

		c=a+b;
		a=b;
		b=c;
	}
	printf("\n");
	*/

	int a=0,b=1,c,i;
	printf("%d%d",a,b);
	for(i=0;i<=31;i++)
	{
	c=a+b;
	if(c<=31)
	printf("%d ",c);
	a=b;
	b=c;
}
printf("\n");
}

