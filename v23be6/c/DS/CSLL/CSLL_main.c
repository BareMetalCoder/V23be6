#include"header.h"
int main()
{
	CSLL *headptr=0;
	int op,c;
	while(1)
	{
		printf("enter your choice\n");
	printf("1)add_begin\n2)print_node\n3)add_end\n4)count_node\n5)delete_pos\n6)exit\n");
	scanf("%d",&op);
	switch(op)
	{
		case 1:add_begin(&headptr);break;
		case 2:print_node(headptr);break;
		case 3:add_end(&headptr);break;
		case 4:c=count_node(headptr);
		printf("total_count:%d\n",c);break;
		case 5:delete_node(&headptr);break;
		case 6:exit(0);
		default:printf("unknown chioce\n");
	}
}
}
//*************add_begin**********************

void add_begin(CSLL **ptr)
{
	CSLL *new,*last;
	new=malloc(sizeof(CSLL));
	printf("enter the rollno name & marks\n");
	scanf("%d %s %f",&new->rollno,new->name,&new->marks);

	if(*ptr==0)
	new->next=new;
	else{
	new->next=*ptr;
	last=*ptr;
	while(last->next!=*ptr)//finding last node
	last=last->next;
	last->next=new;
	}
	*ptr=new;
}

//************print node************************\

void print_node(CSLL *ptr)
{
	CSLL *t=ptr;
	if(ptr==0)
	{
		printf("no records found\n");
		return;
	}
	while(1)
	{
	printf("%d %s %f\n",t->rollno,t->name,t->marks);
	t=t->next;
	if(t==ptr)
	break;
	}
}

//******************count node******************

int count_node(CSLL *ptr)
{
	int c=0;
	CSLL *t=ptr;
	while(t)
	{
		c++;
		t=t->next;
		if(t==ptr)
		break;
	}
	return c;
}

//****************add_end*******************************

void add_end(CSLL **ptr)
{
	CSLL *new,*last;
	new=malloc(sizeof(CSLL));
	printf("enter the rollno name & marks\n");
	scanf("%d %s %f",&new->rollno,new->name,&new->marks);

	if(*ptr==0)
	*ptr=new->next=new;
	else
	{
		new->next=*ptr;
		last=*ptr;
		while(last->next!=*ptr)//finding last node
		last=last->next;
		last->next=new;
	}
}

//***************delete_node*************************

void delete_node(CSLL **ptr)
{
	if(*ptr==0)
	{
		printf("no records found\n");
		return;
	}
	int c=count_node(*ptr);
	int pos,node;
	CSLL *del,*prev,*last;
	del=prev=*ptr;//holding first node adress
	printf("enter the position\n");
	scanf("%d",&pos);
	if(pos>=1 && pos<=c)
	{

		for(node=1;node<=c;node++)
		{
			if(pos==node)
			{
				if(pos==1)//if first node
				{

		             		if(c==1)
					{
					ptr=0;
					free(del);
					return;
					}
					
				
				//more than one node
	
				last=*ptr;//first node address
				while(last->next!=*ptr)
				last=last->next;
				last->next=del->next;
				}
			else
			prev->next=del->next;
			free(del);
			return;
			}

		prev=del;//following del one step back
		del=del->next;//visinting next node
		}    
}
else
printf("position not in range\n");
}

