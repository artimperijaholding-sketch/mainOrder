#include "Order.h"

Order::Order()
{
    date=Date();
    time.getNowTime();
    timeZakaz=Time_();
    order = "No name";
    price = 0;
    id = count++;
}

Order::Order( Time_ timeZakaz, string order, double price)
{
	this->date = Date();
	this->time.getNowTime();
	this->timeZakaz = timeZakaz;
	this->order = order;
	this->price = price;
	this->id = count++;
}

void Order::setTimezakaz(Time_ timeZakaz)
{
    this->timeZakaz = timeZakaz;
}

void Order::setOrder(string order)
{
    this->order = order;
}

void Order::setPrice(double price)
{
	this->price = price;
}

int Order::getId() const
{
    return id;
}

Date Order::getDate() const
{
    return date;
}

Time_ Order::getTime() const
{
    return time;
}

Time_ Order::getTimeZakaz() const
{
    return timeZakaz;
}

string Order::getOrder() const
{
    return order;
}

double Order::getPrice() const
{
    return price;
}

void Order::showOrder() const
{
    cout<<"======================================="<<endl;
	cout << "Id: " << id << endl;
	cout << "Date: "; date.showDate();
	cout << "Time: "; time.showTime(); cout << endl;
	cout << "Time gotovki zakaz: "; timeZakaz.showTimeHM(); cout << endl;
    cout<<"Time end zakaz: "; (time+timeZakaz).showTime(); cout << endl;
	cout << "Order: " << order << endl;
	cout << "Price: " << price <<"grn" << endl;
    cout << "=======================================" << endl;
}
