#include<iostream>
using namespace std;
int main()
{
	int i,num,flag=0;
	cout<<"enter the NUMBER : ";
	cin>>num;
	for(i=2;i<num;i++)
	{
		if(num%i == 0)
		{
			flag=1;
			break;
		}
	}
	if(flag==0)
	{
		cout<<"It is prime number ";
	}
	else
	{
		cout<<"It is not a prime number";
	}
}
