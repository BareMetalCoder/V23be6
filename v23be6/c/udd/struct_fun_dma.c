#include<stdio.h>
#include<stdlib.h>
struct st
{
	int rollno;
	char name[20];
	float t_marks;
};
struct st *dma(void);
void main()
{
struct st *p;
p=dma();
	 printf("enter the rollno\n");
         scanf("%d",&p->rollno);
         printf("enetr the name\n");
         scanf("%s",p->name);
         printf("enter the marks\n");
         scanf("%f",&p->t_marks);
  
         printf("%d %s %f\n",p->rollno,p->name,p->t_marks);
}
struct st *dma(void)
{
	struct st *p;
	p=malloc(sizeof(struct st));
	return p;
}
