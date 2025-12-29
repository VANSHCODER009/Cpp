#include<iostream>
using namespace std;
int main()
{
	int *i;
	i = new int;
	cout<<"enter the integer value"<<endl;
	cin>>*i;
	cout<<endl<<"*i = "<<*i<<endl;
	delete i;
}
