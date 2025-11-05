#include<stdio.h>
void main()
{
int i=0;
double d=23.5;
char ***r=&d;

for(**r=**r+7;**r>=&d;p--)
{
for(i=0;i<7;i++)
printf("%d",***r>>i&1);
}
}

