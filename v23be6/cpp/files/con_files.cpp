//constructor using file:-
/*
#include<iostream>
#include<fstream>
using namespace std;
main()
{
	ofstream fout("data");  //file open write mode
	fout<<"hello"<<endl;
	fout<<"hii"<<endl;
	fout<<"bye "<<endl;
	fout.close();  //closing the file
}*/

//----open file using open() funn:-
/*
#include<iostream>
#include<fstream>
using namespace std;
main()
{
	ofstream fout;
	fout.open("data.txt");  //file open write mode
	fout<<"vector india"<<endl;
	fout<<"v23ne6 batch"<<endl;
	fout<<"banglore"<<endl;
	fout.close();  //closing the file
}*/

//---reading with the space-----:-
/*
#include<iostream>
#include<fstream>
using namespace std;
main()
{
	ifstream fin("data.txt");  //file open write mode
	char ch[4];
	fin.getline(ch,4);
	cout<<ch<<endl;
	fin.close();  //closing the file
}*/

//---reading string line by line from file:-
/*
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream fin("data.txt");  //file open write mode
	string s;
	getline(fin,s);
	cout<<s<<endl;
	fin.close();  //closing the file
}*/

//--read the data from file character by character 


#include<iostream>
#include<fstream>
using namespace std;
main()
{
	ifstream fin;  //file open write mode
	fin.open("data.txt");
	char ch;
	while((ch=fin.get())!=-1)
	cout<<ch;
	fin.close();  //closing the file
}
