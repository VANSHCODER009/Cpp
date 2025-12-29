#include<iostream>
using namespace std;
class complex{
	private:
		int real;
		int img;
		public: 
		  void read()
		  {
		  	cout<<"enter the real and img";
		  	cin>>real>>img;
		  }
		  void add(complex com1,complex com2)
		  {
		  	real=com1.real+com2.real;
		  	img=com1.img+com2.img;
		  }
		  void display()
		  {
		  	cout<<"result "<<real<<"\n"<<img;
		  }
};
int main()
{

complex c1,c2,c3;
c1.read();
c2.read();
c3.add(c1,c2);
c3.display();
}
