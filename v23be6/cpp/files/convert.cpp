// read data from file covert loewr to upper case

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
	fstream fio("data",ios::in|ios::out);
	if(fio.fail())
	{
		cout<<"file is not present"<<endl;
		return 0;
	}
	char ch;
	while((ch=fio.get())!=-1)
	{
		if(ch>='A' && ch<='Z')
		ch=ch+32;
		else if(ch>='a'&& ch<='z')
		ch=ch-32;
		else;
		fio.seekg(-1,ios::cur);
		fio<<ch;
	}
	fio.close();
}
