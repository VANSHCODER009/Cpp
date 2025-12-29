#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"How many char?";
	cin>>n;
	cin.sync();
	char *str = new char[n];
	cout<<"enter the string of atmost char n"<<endl;
	cin.getline(str,n);
	cout<<endl<<"the entered string is "<<str<<endl;   	 
	delete []str;
	 	
}
