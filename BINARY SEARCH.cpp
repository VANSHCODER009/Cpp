#include<iostream>
using namespace std;
int main()
{
	int a[5]={10,20,30,40,50},mid,s=0,e=4,num,flag=0;
	cout<<"num";
	cin>>num;
	
	while(s<=e)
	{
		mid=(e+s)/2;
		if(a[mid]==num)
		{
			flag++;
			break;
		}
		else if(a[mid]>num)
		{
		 e=mid-1;
		}
		else
		{
			s=mid+1;
		}
	}
	if(flag==1)
	{
		cout<<"found";
	}
	
}
