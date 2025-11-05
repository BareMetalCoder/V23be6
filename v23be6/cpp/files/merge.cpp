//merging char by char in the file

#include<iostream>
#include<fstream>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=4)
	{
		cout<<"usage:./a.out file file1 file2"<<endl;
		return 0;
	}
	ifstream fin(argv[1]);
	ifstream fin1(argv[2]);
	ofstream fout(argv[3]);
	if(fin.fail())
	{
		cout<<"file is not present"<<endl;
		return 0;
	}
	char ch,ch1;
	while(1)
	{
		while((ch=fin.get())!=-1)
		{
			fout<<ch;
			break;
		}
		while((ch1=fin1.get())!=-1)
		{
			fout<<ch1;
			break;
		}
		if(ch==-1 || ch1==-1)
		break;
	}
	fin.close();
	fin1.close();
	fout.close();
}


