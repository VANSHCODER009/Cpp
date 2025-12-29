#include<iostream>
using namespace std;
class stud{
	public:
		char name[10],cl[10];
		int age;
		stud()
		{
			cout<<"\nenter student name,age , class\n";
			cin>>name>>age>>cl;
			cout<<"\nname\tage\tclass";
			cout<<"\n"<<name<<"\t"<<age<<"\t"<<cl;
	    }
	    ~stud()
	    {
	    	cout<<"\n\n now this is the application of destructor";
	    	cout<<"enter the student name,age,class";
	    	cin>>name>>age>>cl;
	    	cout<<"\nname\tage\tclass\n";
	    	cout<<"\n"<<name<<"\t"<<age<<"\t"<<cl;
		}
};
int main()
{
	stud A;
}
