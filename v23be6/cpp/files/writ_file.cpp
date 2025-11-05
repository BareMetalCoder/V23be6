#include<iostream>
#include<fstream>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=2)
	{
		cout<<"usage:./a.out file\n";
		return 0;
	}
	ofstream fout;
	fout.open("data");
	fout<<"hello world"<<endl;
	fout<<"begluru"<<endl;
	fout.close();
}

