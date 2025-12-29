#include<iostream>
using namespace std;
class member{
	static int a;
	static int b;
	public:
		static void disp()
		{
			cout<<"A = "<<a<<endl;
			cout<<"B = "<<b<<endl;
		}
};
int member :: a= 20;
int member :: b= 30;
int main()
{
	member obj;
	cout<<"print the static member through object name"<<endl;
	obj.disp();
	cout<<"print the static member through class name";
	member::disp();
	return 0;
}
