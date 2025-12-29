#include<iostream>
using namespace std;
class complex{
	private:
		int real;
		int img;
		public:
			void read()
			{
				cout<<"enter real and imaginary number"<<endl;
				cin>>real>>img;
			}
			complex add(complex com1)
		{
			complex temp;
			temp.real= real+com1.real;
			temp.img=img+com1.img;
			return temp;
		}
		void display()
		{
			cout<<"result "<<real<<img;
		}
};
int main()
{
	complex c1, c2, c3;
	c1.read();
	c2.read();
	c3=c1.add(c2);
	c3.display();
}
