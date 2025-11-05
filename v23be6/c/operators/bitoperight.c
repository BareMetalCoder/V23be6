#include<stdio.h>
void main()
{
int num,pos;
printf("Enter the  number.....\n");
scanf("%d",&num);
printf("Enter the bit pos....\n");
scanf("%d",&pos);
printf("Before num=%d\n",num);

num=num&1<<pos;
printf("After num=%d\n",num);
}


