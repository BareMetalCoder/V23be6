#include<stdio.h>
void main()
{
	int i,j,count;
	i=21;
	count =0;
	while(i>0)
	{
		for(j=2;j<i;j++)
		{
			if(i%j==0)
			break;
		}
		if(i==j)
		{
			printf("%d ",i);
			count++;
		}
		if(count==7)
		break;

		i++;
		
	}
printf("\n");
}

