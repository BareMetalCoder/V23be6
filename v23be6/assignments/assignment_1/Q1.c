//Q1 WAP for swapping first   and last nibbles in given short integer.................
#include<stdio.h>
void main()
{
    short int num,pos,n1,n2,n3;
 	printf("enter the number");
	scanf("%hd",&num);

    for(pos=15;pos>=0;pos--)
    printf("%d",num>>pos&1);
    printf("\n");

    n1=num&0x000F;
    n2=num&0x0FF0;
    n3=num&0xF000;

    n1=n1<<12;
    n3=n3>>12;
   num=n1|n2|n3;

   	
	for(pos=15;pos>=0;pos--)
	printf("%d",num>>pos&1);
	printf("\n");

}
