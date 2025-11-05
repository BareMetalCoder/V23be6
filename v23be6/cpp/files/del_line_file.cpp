#include<iostream>
#include<fstream>
#include<cstdlib>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=3)
	{
		cout<<"usage:./a.out data line_no\n";
		return 0;
	}
	ifstream fin;
	fin.open(argv[1]);
	ofstream fout("temp");
	try
	{
		if(fin.fail())
		throw"file is not present\n";
	}
	catch(const char *s)
	{
		cout<<"exception:"<<s<<endl;
	}
	string s;
	int c=0,n;
	n=atoi(argv[2]);
	while(getline(fin,s))
	{
		c++;
		if(n==c)
		continue;
		fout<<s<<endl;
	}
	fin.close();
	fout.close();
	rename("temp",argv[1]);
}


