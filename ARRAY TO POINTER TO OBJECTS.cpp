#include<iostream>
using namespace std;
class test{
	int i;
	public:
		void setdata(int a)
		{
			i=a;
		}
		void show()
		{
			cout<<" i  =  "<<i<<endl;
		}
	
};
int main()
{
	test*t=new test[2];
	t->setdata(44);
	(t+1)->setdata(88);
	t->show();
	(t+1)->show();
	delete []t;
}
