#include<iostream>
#include<fstream>
using namespace std;
main()
{
	fstream fio;
	
	fio.open("data.txt",ios::in|ios::out);
	
	cout<<fio.tellg()<<" ";
	cout<<(char)fio.get()<<endl;

	fio.seekg(7,ios::cur);
	cout<<fio.tellg()<<" ";
	cout<<(char)fio.get()<<endl;
	
	fio.seekg(-2,ios::end);
	cout<<fio.tellg()<<" ";
	
	//cout<<fio.tellg()<<" ";
	cout<<(char)fio.get()<<endl;
}

