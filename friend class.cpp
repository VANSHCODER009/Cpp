#include<iostream>
using namespace std;
class A{
	int i;
	public:
		A()
		{
			i= 444;
		}
		friend class c;
};
class c{
	public:
			void show(A a)
			{
				cout<<"i = "<<a.i<<endl;
			}
};
int main()
{
	A a;
	c b;
	b.show(a);
	
}
