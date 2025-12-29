#include<iostream>
using namespace std;
class A{
	private:
		int i;
		public:
			A(int a)
			{
				i=a;
			}
			void show()
			{
				cout<<"i = "<<i;
			}
};
int main()
{
	A a(17);
	a.show();
}
