#include<stdio.h>
void main(int argc,char **argv)
{
	FILE *fp;

	//fp=fopen("data","r");//compile time

//////////////////run time///////////////////
/*	char s[10];
	printf("enter the file name\n");
	scanf("%s",s);
	fp=fopen(s,"r");
	if(fp==0)
	printf("file not present\n");
	else
	printf("file present\n");
*/
/////////////load time/////////////////////

fp=fopen(argv[1],"r");

	if(fp==0)
	printf("file not present\n");
	else
	printf("file present\n");

}
