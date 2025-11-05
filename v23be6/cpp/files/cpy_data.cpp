//copying data onr veriable to another variable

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
	int x=100,y;
	char ch='a',ch2;
	float f1=22.5,f2;
	ofstream fout;
	fout.open(argv[2]);
	fstream fio(argv[1],ios::in|ios::out|ios::trunc);
	fio.write((char *)&x,sizeof(x));
	fio.write(&ch,sizeof(ch));
	fio.write((char *)&f1,sizeof(f1));

	fio.seekg(0,ios::beg);
	fio.read((char *)&y,sizeof(y));
	fio.read(&ch2,sizeof(ch2));
	fio.read((char *) &f2,sizeof(f2));
	fout<<y<<" "<<ch2<<" "<<f2<<endl;
	fio.clear();
}

