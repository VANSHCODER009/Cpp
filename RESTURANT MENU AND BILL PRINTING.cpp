#include<iostream>
using namespace std;
class resturant{
	protected:
		int a,b,c;
};
class menu:public resturant{
	public:
		int item;
		menu()
		{
			item=0;
		}
		void additem(int price)
		{
			a = a+price;
			cout<<"\nitem added";
			item++;
		}
		
};
int main()
{
	menu obj;
	int choice,p,z,pizza,burger,wrap;
	cout<<"======welcome to the resturant sir=======";
	cout<<"\nHere's the menu please choose the category of your choice";
	cout<<"\n1.Pizza";
	cout<<"                     2.Burger";
	cout<<"                     3.Wraps";
	cout<<"                         4.Nothing\n";
	cout<<"\nEnter the number to select your order ";
	cin>>choice;
	switch (choice)
	{
		case 1:
			cout<<"\n1.Paneer Tikka Pizza Price =330";
			cout<<"\n2.Onion Pizza Price =380";
			cout<<"\n3.Greek Pizz Price =400";
			cout<<"\n4.Paneer Makhani Pizza  Price =390";
			cout<<"\n5.Farmhouse Pizza  Price =420";
			cout<<"\n6.Our special Pizza  Price =490";
			cout<<"\nEnter the number to select your pizza ";
			cin>>pizza;
			switch(pizza)
	{
		case 1:
			obj.additem(330);break;
			case 2:
		obj.additem(380);
		break;
	case 3:
		obj.additem(400);
		break;
		case 4:
		obj.additem(390);
		break;	
		case 5:
		obj.additem(420);
		break;	
		case 6:
		obj.additem(490);
		break;			
	}
	break;
	
	
		case 2:
			cout<<"\n1.Whopper";
			cout<<"\n2.Bacon King";
			cout<<"\n3.Mushroom & Swiss Burger";
			cout<<"\n4.Cheese Burger";
			cout<<"\n5.Veggi Burger";
			cout<<"\n6.Burger kings special Burger";
		break;
					cout<<"\nEnter the number to select your burger ";
			cin>>burger;
			switch(pizza)
	{
		case 1:
			obj.additem(40);break;
			case 2:
		obj.additem(59);
		break;
	case 3:
		obj.additem(79);
		break;
		case 4:
		obj.additem(119);
		break;	
		case 5:
		obj.additem(129);
		break;	
		case 6:
		obj.additem(199);
		break;			
	}
		case 3:
		cout<<"\n1.Tandoori Wrap";
		cout<<"\n2.Veggies Wrap";
		cout<<"\n3.tackos";
		cout<<"\n4.cheese Wrap";
		cout<<"\n5 Our special ";
		break;
					cout<<"\nEnter the number to select your wrap ";
			cin>>wrap;
			switch(pizza)
	{
		case 1:
			obj.additem(90);break;
			case 2:
		obj.additem(110);
		break;
	case 3:
		obj.additem(110);
		break;
		case 4:
		obj.additem(140);
		break;	
		case 5:
		obj.additem(150);
		break;		
	}
		case 4:
		cout<<"\n.Nothing";
		cout<<"\n.We have a dish name of 'nothing' so don't get shock";	
		default:
			cout<<" ";
			return 0;
	}
	cout<<"\nDo you want to add more ";
	cout<<"\nIf yes than plz enter the number of your choice\n";
	cin>>p;
		switch (p)
	{
		case 1:
			cout<<"\n1.Paneer Tikka Pizza";
			cout<<"\n2.Onion Pizza ";
			cout<<"\n3.Greek Pizz";
			cout<<"\n4.Paneer Makhani Pizza";
			cout<<"\n5.Farmhouse Pizza";
			cout<<"\6.Our special Pizza";
		break;	
		case 2:
			cout<<"\n1.Whopper";
			cout<<"\n2.Bacon King";
			cout<<"\n3.Mushroom & Swiss Burger";
			cout<<"\n4.Cheese Burger";
			cout<<"\n5.Veggi Burger";
			cout<<"\n6.Burger kings special Burger";
		break;
		case 3:
		cout<<"\n1.Tandoori Wrap";
		cout<<"\n2.Veggies Wrap";
		cout<<"\n3.tackos";
		cout<<"\n4.cheese Wrap";
		cout<<"\n5 Our special ";
		break;
		case 4:
		cout<<"\n1.Nothing";
		cout<<"\n.We have a dish name of 'nothing' so don't get shock";	
		default:
			cout<<"You Entered Wrong choice";
			return 0;
			
	}
		cout<<"\n\nDo you want to add more ";
	cout<<"\nIf yes than plz enter the number of your choice\n";
	cin>>z;
			switch (z)
	{
		case 1:
			cout<<"\n1.Paneer Tikka Pizza";
			cout<<"\n2.Onion Pizza ";
			cout<<"\n3.Greek Pizz";
			cout<<"\n4.Paneer Makhani Pizza";
			cout<<"\n5.Farmhouse Pizza";
			cout<<"\6.Our special Pizza";
		break;	
		case 2:
			cout<<"\n1.Whopper";
			cout<<"\n2.Bacon King";
			cout<<"\n3.Mushroom & Swiss Burger";
			cout<<"\n4.Cheese Burger";
			cout<<"\n5.Veggi Burger";
			cout<<"\n6.Burger kings special Burger";
		break;
		case 3:
		cout<<"\n1.Tandoori Wrap";
		cout<<"\n2.Veggies Wrap";
		cout<<"\n3.tackos";
		cout<<"\n4.cheese Wrap";
		cout<<"\n5 Our special ";
		break;
		case 4:
		cout<<"\n1.Nothing";
		cout<<"\n.We have a dish name of 'nothing' so don't get shock";	
		default:
			cout<<"You Entered Wrong choice";
			return 0;
			
	}
		
	
	
}
