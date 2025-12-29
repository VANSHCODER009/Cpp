#include<iostream>
using namespace std;
class student{
	public:
	static int total;
	student ()
	{
		total +=1;
	}	
};
int student ::total=0;
int main()
{
	student s1;
	cout<<"student "<<s1.total;
	student s2;
	cout<<"student "<<s2.total;
	student s3;
	cout<<"student "<<s3.total;
}
