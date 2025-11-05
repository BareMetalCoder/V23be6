#include<stdio.h>
#include<stdlib.h>
struct st
{
	int rollno;
	char *name;
	float t_marks;
};
void main()
{
	struct st *p;

	p=malloc(sizeof(struct st));
	p->name=malloc(20);

	printf("enter the rollno\n");
	scanf("%d",&p->rollno);
	printf("enter the name\n");
	scanf("%s",p->name);
	printf("enter the marks\n");
	scanf("%f",&p->t_marks);

	printf("%d %s %f",p->rollno,p->name,p->t_marks);
}
	
