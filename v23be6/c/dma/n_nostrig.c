#include<stdio.h>
#include<stdlib.h>
void main()
{
int n,i;
printf("Enter the array element\n");
scanf("%d",&n);
char **p;
p=malloc(sizeof(char *)*n);
for(i=0;i<n;i++)
p[i]=malloc(sizeof(char*)*10);

for(i=0;i<n;i++)
scanf("%s",p[i]);
printf("-------------\n");
for(i=0;i<n;i++)
printf("%s\n",p[i]);
}
