#include<stdio.h>
void main()
{
	int i,pos,num,c;
	printf("enter the number\n");
	scanf("%d",&num);
	for(pos=31,c=0;pos>=0;pos--)
	{
		if(num>>pos&1)
		{
			c++;
		}
	}
	printf("%d\n",c);
}
