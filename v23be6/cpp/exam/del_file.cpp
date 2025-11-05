#include<iostream>
#include<fstream>
#include<cstdlib>
using namespace std;
int main(int argc,const char **argv)
{
	if(argc!=3)
	{
		cout<<"usage:./a.out data line"<<endl;
		return 0;
	}
	ifstream fin;
	fin.open(argv[1]);
	ofstream fout("temp");
	try
	{
		if(fin.fail())
			throw"file is not present";
	}
	catch(const char *s)
	{
		cout<<"exception:"<<s<<endl;
	}
	string s;
	int c=0,n;
	//cout<<"enter the liner number"<<endl;
	//cin>>n;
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

