#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
struct st
{
	int rollno
	char name[20];
	float marks;
};

void add_begin(struct st **);
void add_end(struct st **);

