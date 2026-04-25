#pragma once
#include "Order.h"
class OrderSystem
{
	vector<Order> orders;
	
public:
	OrderSystem();

	void addOrder(Order order);
	void showOrders() const;
	void deleteOrder(int id);
	void sortOrders();
	void executeOrder();
};

