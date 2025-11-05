#include<iostream>
#include<fstream>
using namespace std;
int main(int argc,char **argv)
{
	if(argc!=2)
	{
		cout<<"usage:./a.out data\n";
		return 0;
	}
	string s;
	ifstream fin;
	fin.open("data");
	getline(fin,s);
	cout<<s<<endl;
	fin.close();
}

