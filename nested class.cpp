#include<iostream>
using namespace std;
class Nest{
	public:
		class display
		{
			private:
				int s;
				public:
					void sum(int a, int b)
					{
						s = a+b;
					}
					void show()
					{
						cout<<"\n SUM of a nd b is "<<s<<endl;
					}
		};		
};
int main()
{
	Nest::display x;
	x.sum(120,35);
	x.show();
}

