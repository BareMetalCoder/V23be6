#include<stdio.h>
#include<string.h>
struct st
{
	int rollno;
	char name[20];
	float t_marks;
};
void main()
{
	struct st v={10,"abcd",45.5},*p;
	p=&v;
	printf("%d %s %f\n",v.rollno,v.name,v.t_marks);
	printf("%d %s %f\n",p->rollno,p->name,p->t_marks);

	p->rollno=50;
	p->t_marks=85.5;
	strcpy(p->name,"mnmop");

	 printf("%d %s %f\n",v.rollno,v.name,v.t_marks);
         printf("%d %s %f\n",p->rollno,p->name,p->t_marks);
}
