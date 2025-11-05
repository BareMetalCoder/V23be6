#include<iostream>
#include<fstream>
using namespace std;
main(int argc,char **argv)
{
	if(argc!=3)
	{
		cout<<"kahi pn nhi\n"<<endl;
		return 0;
	}
	ifstream fin;
	fin.open(argv[1]);
	ofstream fout;
	fout.open(argv[2]);
	if(fin.fail())
	{
		cout<<"file is not present"<<endl;
		return 0;
	}
	//line by line 
	string s;
	while(getline(fin,s))
	fout<<s<<endl;
	fin.close();
	fout.close();
}


