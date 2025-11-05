#include<stdio.h>
void main()
{
int i=100,j=150,k;
k=i&j;
printf("k=%d",k);

k=i|j;
printf("k=%d",k);

k=i^j;
printf("k=%d",k);

k=~i;
printf("k=%d",k);
}

