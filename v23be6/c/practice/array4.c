#include<stdio.h>
void main()
{
	int a[6];
	int ele,i,j,temp,r,c,rev;
	printf("enter the number\n");
	ele=sizeof(a)/sizeof(a[0]);
	for(i=0;i<ele;i++)
	scanf("%d",&a[i]);

	for(i=0,c=0;i<ele;i++)
	{
		for(temp=a[i],rev=0;temp;temp=temp/10)
		{
			r=temp%10;
			rev=rev*10+r;
		}
		if(rev==a[i])
		c++;
	}
printf("%d",c);
}



