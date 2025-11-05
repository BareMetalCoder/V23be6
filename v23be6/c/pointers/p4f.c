#include<stdio.h>
void main()
{
	float f=23.5,*fp;
	int *ip,pos;
	fp=&f;
	ip=(int *)&f;
//	printf("%f\n",*fp);
//	printf("%d\n",*ip);
	for(pos=31;pos>=0;pos--)
	printf("%d",ip>>pos&1);
	printf("\n");

}
