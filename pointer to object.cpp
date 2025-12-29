#include<iostream>
using namespace std;
class test{
	int i;
	public:
		test(int a)
		{
			i = a;
		}
		void display()
		{
			cout<<"i = "<<i<<endl;
		}
};
int main()
{
test t(10);
test *p;
p = &t;
p->display();
}
