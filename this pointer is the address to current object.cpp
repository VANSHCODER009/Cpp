#include<iostream>
using namespace std;
class test{
	private:
		int a;
			public:
				test(int x){
					a=x+1;
				}
				void show()
				{
			 
					cout<<"x ="<<a<<endl;
				}
};
int main()
{
	test obj(20);
	obj.show();
}
