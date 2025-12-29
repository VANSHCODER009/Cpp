#include<iostream>
using namespace std;
int main()
{
	char *str;
	str = new char[20];
	cout<<"enter the string less than 20 char"<<endl;
	cin.getline(str,20);
    cout<<endl<<"you entered str  ="<<str<<endl; 	 	
	delete []str;		
}
