//Q6. WAP to reverse 1st 6bit to last 6bit in int.
//ex. i/p num is 995
      //00000000 00000000 00000001 11100011
      //after rverse 
     // 11000100 00000000 00000011 11000000

#include<stdio.h>
void main()
{
	int num,i,j,pos,m,n;
	printf("enetr the number\n");
	scanf("%d",&num);
	printf("before the num=%d\n",num);

	for(pos=31;pos>=0;pos--)
	printf("%d",num>>pos&1);
	printf("\n");

	for(i=0,j=31;i<6;i++,j--)
	{
		m=num>>i&1;
		n=num>>j&1;
		if(m!=n)
		{
			num=num^1<<i;
			num=num^1<<j;
		}

	}

	printf("after the rev num = %d\n",num);
	for(pos=31;pos>=0;pos--)
	printf("%d",num>>pos&1);
	printf("\n");
}


