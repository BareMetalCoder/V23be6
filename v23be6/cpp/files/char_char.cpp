#include<iostream>
#include<fstream>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=2)
	{
		cout<<"usage:./a.out data"<<endl;
		return 0;
	}
	ifstream fin;
	fin.open(argv[1]);
	if(fin.fail())
	{
		cout<<"file is not present"<<endl;
		return 0;
	}
	char ch;
	while((ch=fin.get())!=-1)
	cout<<ch;
	fin.close();
}


