#include<iostream>
#include<fstream>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=4)
	{
		cout<<"usgae./a.out file file1 file2"<<endl;
		return 0;
	}
	ifstream fin1(argv[1]);
	ifstream fin2(argv[2]);
	ofstream fout(argv[3]);
	if(fin1.fail())
	{
		cout<<"file is not present\n";
		return 0;
	}
	if(fin2.fail())
	{
		cout<<"file is not present\n";
		return 0;
	}
	if(fout.fail())
	{
		cout<<"file is not present\n";
		return 0;
	}
	char ch,ch1;
	while(1)
	{
		while(ch=fin1.get()!=-1)
		{
			fout<<ch<<endl;
			break;
		}
		while(ch1=fin2.get())
		{
			fout<<ch1;
			break;
		}
		if(ch==-1 || ch1==-1)
		break;
	}
	fin1.close();
	fin1.close();
	fout.close();
}
	


