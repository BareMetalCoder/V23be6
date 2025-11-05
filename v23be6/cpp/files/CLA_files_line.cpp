#include<iostream>
#include<fstream>
using namespace std;
main(int argc,char **argv)
{
	if(argc!=2)
	{
		cout<<"kahi pn nhi\n"<<endl;
		return 0;
	}
	ifstream fin;
	fin.open(argv[1]);
	if(fin.fail())
	{
		cout<<"file is not present"<<endl;
		return 0;
	}
	//line by line 
	string s;
	while(getline(fin,s))
	cout<<s<<endl;
	fin.close();
}


