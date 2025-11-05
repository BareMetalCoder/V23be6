//Q4. WAP to rotate the bits of given short int num
#include<stdio.h>
void main()
{
 	unsigned short int num;
	int i,pos,r,n;

	printf("enter the number..\n");
	scanf("%hd",&num);

	printf("how many shifts\n");
	scanf("%d",&n);
        printf("before the number\n");

	for(pos=15;pos>=0;pos--)
	printf("%hd",num>>pos&1);
	printf("\n");

/*	m=num>>3;
	n=num<<13;

	num=m|n;
*/
	for(i=0;i<n;i++) 
	{
		r=num&1;
		num=num>>1;
			if(r)
			num=num|1<<15;
	}


	printf("after the rev \n");
	for(pos=15;pos>=0;pos--)
	printf("%hd",num>>pos&1);
	printf("\n");
}






