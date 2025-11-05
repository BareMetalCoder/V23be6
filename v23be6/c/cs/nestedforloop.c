#include<stdio.h>
#include<unistd.h>
void main()
{
/*
	int num,pos;
	for(num=50;num<=60;num++)
	{
		printf("%d:",num);
		for(pos=31;pos>=0;pos--)
		printf("%d",num>>pos&1);
	printf("\n");
	sleep(1);
	}


	int c,pos,n1,n2;
	printf("enter the n1..\n");
	scanf("%d",&n1);
	printf("enter the n2..\n");
	scanf("%d",&n2);
	printf("how many digits you want...\n");
	scanf("%d",&c);

	for (n1;n1<=n2;n1++)
	{
		printf("%d:",n1);
		for(pos=c;pos>=0;pos--)
		printf("%d",n1>>pos&1);
	printf("\n");
	sleep(1);
	}

//printing prime number-------------------------------------
	int num,i,c;
//	for(num=50;num<=100;num++)
//	for(num=50,c=0;num<=100;num++)//counting the how many prime numbers
	for(num=50,c=0;c<15;num++)
	{
		for(i=2;i<num;i++)
		{
			if(num%i==0)
			break;
		}
		if(i==num)
		{
		c++;
		printf("%d ",num );
		}

}
printf("\nc=%d\n",c);

*/

// given numbers prime priting---------------------------------------

	int n1,n2,i,c;
	printf("enter the n1..\n");
	scanf("%d",&n1);
	printf("enetr the n2...\n");
	scanf("%d",&n2);

	for(n1,c=0;n1<=n2;n1++)
	{
		for(i=2;i<n1;i++)
		{
			if(n1%i==0)
			break;
		}
		if (i==n1)
		{
		
		printf(" %d ",n1);
		c++;
		}
	}
	printf("\nc=%d\n",c);
	}










		

