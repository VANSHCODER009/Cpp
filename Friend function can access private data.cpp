#include<iostream>
using namespace std;
class test{
	int i;
	public:
		test ()
		{
			i=12;
		}
	 friend void show(test t);
};
void show (test t)
{
	cout<<"i = "<<t.i<<endl;
}
int main()
{
	test t;
    show(t);
}
