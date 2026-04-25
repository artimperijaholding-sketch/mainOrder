#include "OrderSystem.h"

OrderSystem::OrderSystem()
{

}

void OrderSystem::addOrder(Order order)
{
	orders.push_back(order);
}

void OrderSystem::showOrders() const
{
	if(orders.size() == 0)
		cout<<"No orders"<<endl;
	for (int i = 0; i < orders.size(); i++) 
		orders[i].showOrder();
	cout<<"--------------------------------------"<<endl;
}

void OrderSystem::deleteOrder(int id)
{
	if(orders.size() == 0)
		cout<<"No orders"<<endl;
	for (int i = 0; i < orders.size(); i++) 
		if(orders[i].getId() == id)
			orders.erase(orders.begin() + i);
}

void OrderSystem::sortOrders()
{
	if(orders.size() == 0)
		cout<<"No orders"<<endl;
	sort(orders.begin(), orders.end(),[](Order& a, Order& b){return (a.getTime()+a.getTimeZakaz()) < (b.getTime()+b.getTimeZakaz());});
}

void OrderSystem::executeOrder()
{
	if(orders.size() == 0)
		cout<<"No orders"<<endl;
	sortOrders();
	cout<<"--------------------------------------"<<endl;
	cout<<"Execute first order: "<<endl;orders[0].showOrder();
	orders.erase(orders.begin());
	cout<<"Orders Completed"<<endl;
	cout << "--------------------------------------" << endl;
}
