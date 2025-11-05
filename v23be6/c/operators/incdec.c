#include<stdio.h>
void main()
{
/*int i=10;




printf("i=%d\n",i);
i++;
++i;
printf("i=%d\n",i);*/
//--------------------------------------------------
//int i=10;
//with volatile expected valu print
volatile int i=10,j;
printf("i=%d j=%d\n",i,j);
printf("%d %d %d %d %d\n",i++,i++,i++,i++,i++);
printf("%d %d %d %d %d\n",++i,++i,++i,++i,++i);
printf("%d %d %d %d %d %d\n",i++,++i,i,i++,++i,i++);
}

