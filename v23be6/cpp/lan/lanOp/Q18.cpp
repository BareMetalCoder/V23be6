#include <iostream> 
using namespace std; 
int main() 
{ 
	char ch=’A’;
	void *ptr1=&ch; 
	char *ptr2; 
	ptr2 = ptr1;
	cout << ptr2 << “ “ << ptr1 << endl; 
} 
