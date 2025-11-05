#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=2)
	{
		cout<<"usage:./a.outfilename"<<endl;
		return 0;
	}
	fstream f(argv[1],ios::in|ios::out);
	try
	{
		if(f.fail())
			throw"exception";
	}
	catch(const char *s)
	{
		cout<<s<<endl;
		return 0;
	}
	int i,j;
	char s[100];
	while(f>>s)
	{
		int l=strlen(s);
		if(l<=4)
		{
			for(i=0,j=l-1;i<j;i++,j--)
			{
				char t=s[i];
				s[i]=s[j];
				s[j]=t;
			}
		}
		f.seekg(-l,ios::cur);
		f<<s;
	}
	f.close();
}
