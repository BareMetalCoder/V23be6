#include<stdio.h>
#include<stdlib.h>
struct st
{
	int rollno;
	char name[20];
	float t_marks;
};
void main()
{
	int i,n;
	printf("enter the how many student\n");
	scanf("%d",&n);

	struct st **p;
	p=malloc(sizeof(struct st*)*n);
	for(i=0;i<n;i++)
	p[i]=malloc(sizeof(struct st));
	for(i=0;i<n;i++)
	{
		printf("enter the rollno\n");
		scanf("%d",&p[i]->rollno);
		printf("enter the name\n");
		scanf("%s",p[i]->name);
		printf("enter the marks\n");
		scanf("%f",&p[i]->t_marks);
	}
	for(i=0;i<n;i++)
	printf("%d %s %f\n",p[i]->rollno,p[i]->name,p[i]->t_marks);

	for(i=0;i<n;i++)
	{
		free(p[i]);
		p[i]=0;
	}
	free(p);
	p=0;
}

