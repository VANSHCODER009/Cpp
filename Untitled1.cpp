#include<iostream>
using namespace std;
class student{
	private:
		int age;
		string name;
		public:
			void data()
			{
				cout<<"enter the name of student ";
				cin>>name;
				cout<<"enter the age of student ";
				cin>>age;
			}
			void display()
			{
				cout<<"name of student is "<<name<<endl;
				cout<<"age of student is "<<age<<endl;
			}
};
int main()
{
	student s[5];
	int i;
	for(i=0;i<5;i++)
	{
		s[i].data();
	}
	cout<<"\n";
	for(i=0;i<5;i++)
	{
		s[i].display();
	}
}
