//Q.7 WAP to set a all bits of 1st bit nibble,clear all bit of 2nd nibble , toggle all bit of 3rd nibble
  //ex. i/p 0xF5F0(unsigned short int)
      //before binary 
      //1111 0101 1111 0000
     // after 
     // 1111 1010 0000 1111
#include<stdio.h>
void main()
{
	unsigned int num,n1,n2,n3,n4;
	short int i,j;
	printf("enetr the number\n");
	scanf("%x",&num);
	printf("before the num=%d\n",num);
	
	for(i=15;i>=0;i--)
	printf("%d",num>>i&1);
	printf("\n");
	
	n1=num&0x000F;
	n2=num&0x00F0;
	n3=num&0x0F00;
	n4=num&0xF000;

	n1=n1|0x000F;
	n2=n2&0x0000;
	n3=n3^0x0F00;

	num=n1|n2|n3|n4;

	printf("after the num=%d\n",num);
	for(i=15;i>=0;i--)
	printf("%d",num>>i&1);
	printf("\n");

}

