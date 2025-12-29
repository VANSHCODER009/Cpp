#include<iostream>
using namespace std;
class test{
	public:
	test()
	{
		cout<<" In constructor  "<<endl;
	}
	~test()
	{
		cout<<" In destructor  "<<endl;
	}	
};
void myfunc(){static test obj;
}
int main()
{
	cout<<"start main()"<<endl;
	myfunc();
	cout<<"end main()"<<endl;
}
