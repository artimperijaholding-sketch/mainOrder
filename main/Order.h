#pragma once
#include <string>
#include <algorithm>
#include <vector>
#include <iostream>
#include "Date.h"
#include "Time_.h"
using namespace std;
class Order
{
	Date date;
	Time_ time;
	Time_ timeZakaz;
	string order;
	double price;
	int id;
	static int count;

public:
	Order();
	Order (Time_ timeZakaz, string order, double price);
	void setTimezakaz(Time_ timeZakaz);
	void setOrder(string order);
	void setPrice(double price);
	int getId()const;
	Date getDate()const;
	Time_ getTime()const;
	Time_ getTimeZakaz()const;
	string getOrder()const;
	double getPrice()const;

	void showOrder()const;
};

