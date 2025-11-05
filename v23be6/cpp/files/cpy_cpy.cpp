#include<iostream>
#include<fstream>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=3)
	{
		cout<<"usage:./a.out data data1"<<endl;
		return 0;
	}
	ifstream fin(argv[1]);
	ofstream fout(argv[2]);
	if(fin.fail())
	{
		cout<<"file is not present"<<endl;
		return 0;
	}
	char ch;
	while((ch=fin.get())!=-1)
	fout<<ch;
	fin.close();
	fout.close();
}
