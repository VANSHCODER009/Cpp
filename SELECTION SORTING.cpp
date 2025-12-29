#include<iostream>
using namespace std;
int main()
{
	int a[4]={44,34,56,29},i,j,temp,min;
	for(i=0;i<4;i++)
	{
		min=i;
		for(j=i+1;j<4;j++)
		{
			if(a[min]>a[j])
			{
				min=j;
			}
			
		}
		temp=min;
			temp=a[min];
			a[min]=a[i];
			a[i]=temp;
			
	}
	for(i=0;i<4;i++)
	{
		cout<<a[i]<<"\t";
	}
}
