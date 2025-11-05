#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
 
struct st
{
        int rollno;
        char name[20];
        float marks;
	struct st *next;
};
 
void add_begin(struct st **);
void add_end(struct st **);
void print_node(struct st *);
int count_node(struct st *);
void sort_node(struct st *);

int main()
{
	struct st *headptr=0;
        int op,c;
        while(1)
        {
                 printf("\033[32;4m enter your chioce m\n");
                 printf("1)add_begin \n2)add_en\n3)print_node\n4)count_node\n5)sort_node\n");
		 scanf("%d",&op);
		 switch (op)
                 {
                         case 1:add_begin(&headptr);break;
                         case 2:add_end(&headptr);break;
			 case 3:print_node(headptr);break;
			 case 4:c=count_node(headptr);
			 	printf("count nodes: %d",c);break;
			 case 5:sort_node(headptr);break;
		 	 default:printf("\033[32;1;4m unknown choice\033[0m\n");
		 }
	}
}
void add_begin(struct st **ptr)
{
        struct st *new;
        new=malloc(sizeof(struct st));// node created 
        printf("enter the rollno name & marks\n");
        scanf("%d %s %f",&new->rollno,new->name,&new->marks);
        new->next=*ptr;//update new next node
        *ptr=new;//update headptr
}
void add_end(struct st **ptr)
{
	
	struct st *new,*last;
	new=malloc(sizeof(struct st));// node created
	printf("enter the rollno name & marks\n");
	scanf("%d %s %f",&new->rollno,new->name,&new->marks);
	if(ptr==0)
	*ptr=new;
	else
	{
		last=*ptr;
		while(last->next)
		last=last->next;
		last->next=new;
	}
}
void print_node(struct st *ptr)
{
	int c=0; 
	while(ptr)
	{
		 printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
		 ptr=ptr->next;
	}
}
int count_node(struct st *ptr)
{
	if(ptr==0)
	{
		printf("no records found\n");
		return;
	}
	int c=0;
	while(ptr)
	{
		c++;
		ptr=ptr->next;
	}
return c;

}

void sort_node(struct st *ptr)
{
	if(ptr==0)
	{
		printf("no record found");
		return;
	}
	struct st *p1,*p2,t;
	int i,j,c=count_node(ptr);
	p1=p2=ptr;
	for(i=0;i<c;i++)
	{
		p2=p1->next;
		for(j=0;j<c-1-i;j++)
		{
			if(p1->rollno>p2->rollno)
			{
				t.rollno=p1->rollno;
				strcpy(t.name,p1->name);
				t.marks=p1->marks;

			p1->rollno=p2->rollno;
			strcpy(p1->name,p2->name);
			p1->marks=p2->marks;
				
				
				p2->rollno=p1->rollno;
				strcpy(p2->name,p1->name);
				p2->marks=p1->marks;
			}

		p2=p2->next;
		}
	p1=p1->next;
	}
}
		


