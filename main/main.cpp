
#include <string>
#include <vector>
#include <iostream>
#include "Order.h"
#include "OrderSystem.h"

using namespace std;
int Order::count = 0;
int main()
{
	Order order1;
	
	Order order2(Time_(0,15,0), "Burger", 250);
	Order order3(Time_(0, 03, 0), "Kava", 50);
	Order order4(Time_(0,10, 0), "Fri", 150);
	
	OrderSystem art;
	art.addOrder(order1);
	art.addOrder(order2);
	art.addOrder(order3);
	art.addOrder(order4);
	int menu = 0;
	do
	{
		cout<<"-----------MENU-----------"<<endl;
		cout << "1 - add order" << endl;	
		cout << "2 - show orders" << endl;
		cout << "3 - sort orders time end " << endl;
		cout<<"4 - complete first order"<<endl;
		cout << "0 - exit" << endl;
		cin >> menu;
		cin.ignore();
		switch (menu)
		{
		case 1:
		{
			string order;
			double price;
			Time_ timeZakaz;
			cout << "Enter order name: ";
			
			getline(cin, order);
			cout << "Enter order price: ";
			
			cin >> price;
			cout<<"Time gotovki zakaz ";
			cin >> timeZakaz;
			Order order_new(timeZakaz, order, price);
			art.addOrder(order_new);
			break;
		}
		case 2:
		{
			art.showOrders();
			break;
		}
		case 3:
		{
			art.sortOrders();
			break;
		}
		case 4:
		{
			art.executeOrder();
			break;
		}
			
		}
	} while (menu != 0);
	return 0;
}

