#include<stdio.h>
void main()
{
	int b[2][3]={{10,20,30,},{40,50,60}};
	int c,r,i,j;
	printf("%ld\n",sizeof(b));
	printf("%ld\n",sizeof(b[0]));
	printf("%ld\n",sizeof(b[0][0]));

	r=sizeof(b)/sizeof(b[0]);
	c=sizeof(b[0])/sizeof(b[0][0]);
	printf("r=%d c=%d\n",r,c);

	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		printf("%d ",b[i][j]);
		printf("\n");
	}


}

