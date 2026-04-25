#include "Time_.h"
#include <iostream>
using namespace std;

Time_::Time_()
{
	 hour = 0;
	 minutes = 0;
	 seconds = 0;
	 format = true;

}

Time_::Time_(int hour, int minutes, int seconds, bool format)
{
	
		this->hour = hour;
		this->minutes = minutes;
		this->seconds = seconds;
		this->format = format;
		if (!valid()) 
		{

			this->hour = 0;
			this->minutes = 0;
			this->seconds = 0;
			this->format = true;
	     }
	
}

void Time_::setHour(int hour)
{
	if(valid())
		this->hour = hour;
}

int Time_::getHour() const
{
	return hour;
}

void Time_::setMinutes(int minutes)
{
	if (valid())
		this->minutes = minutes;
}

int Time_::getMinutes() const
{
	return minutes;
}

void Time_::setSeconds(int seconds)
{
	if (valid())
		this->seconds = seconds;
}

int Time_::getSeconds() const
{
	return seconds;
}

void Time_::setFormat(bool format)
{
	this->format = format;
}

bool Time_::getFormat() const
{
	return format;
}

void Time_::getNowTime()
{
	time_t seconds = time(NULL);
	tm dateInfo = { 0 };
	localtime_s(&dateInfo, &seconds);
	hour = dateInfo.tm_hour;
	minutes = dateInfo.tm_min;
	seconds = dateInfo.tm_sec;
}

bool Time_::valid() const
{
	if (hour >= 0 && hour < 24 && minutes >= 0 && minutes < 60 && seconds >= 0 && seconds < 60)
		return true;
	else
	return false;
}

void Time_::tickTime()
{

		seconds++;
		if (seconds >= 60)
		{
			seconds = 0;
			minutes++;
			if (minutes >= 60)
			{
				minutes = 0;
				hour++;
				if (hour >= 24)
				{
					hour = 0;
				}
			}
		}
}

void Time_::untickTime()
{
	seconds--;
	if (seconds < 0)
	{
		seconds = 59;
		minutes--;
		if (minutes < 0)
		{
			minutes = 59;
			hour--;
			if (hour < 0)
			{
				hour = 23;
			}
		}
	}
}

void Time_::showTime() const
{
	int h = hour;
	const char* period = "";
	if (!format)
	{
		
		period = (h >= 12) ? "PM" : "AM";
		if (h == 0) h = 12;
		else if (h > 12) h -= 12;
	}
	cout<< (h / 10) << (h % 10) << ":" << (minutes / 10) << (minutes % 10) << ":"
		 << (seconds / 10) << (seconds % 10)<<" "<<period;
	

}

void Time_::showTimeHM() const
{
	cout << (hour / 10) << (hour % 10) << ":" << (minutes / 10) << (minutes % 10);
}

bool Time_::operator==(const Time_& obj) const&
{
	return this->hour == obj.hour && this->minutes == obj.minutes && this->seconds == obj.seconds && this->format == obj.format;
}

bool Time_::operator!=(const Time_& obj) const&
{
	return !(*this == obj);
}

bool Time_::operator>(const Time_& obj) const&
{
	if (this->hour > obj.hour)return true;
	else if (this->hour == obj.hour && this->minutes > obj.minutes)
		return true;
	else if (this->hour == obj.hour && this->minutes == obj.minutes && this->seconds > obj.seconds)
		return true;
	else
		return false;
}

bool Time_::operator<(const Time_& obj) const&
{
	return !(*this>obj) && *this!=obj;
}

bool Time_::operator>=(const Time_& obj) const&
{
	return (*this > obj) || (*this == obj);
}

bool Time_::operator<=(const Time_& obj) const&
{
	return (*this < obj) || (*this == obj);
}

Time_& Time_::operator+=(float s)
{
	for (int i = 0; i < s; i++)
	{
		tickTime();
	}
	return *this;
}

Time_& Time_::operator-=(float s)
{
	for (int i = 0; i < s; i++)
	{
		untickTime();
	}
	return *this;
}

Time_& Time_::operator+=(int m)
{
	this->minutes += m;
	while (this->minutes >= 60)
	{
		this->minutes -= 60;
		this->hour++;
		if (this->hour >= 24)
			this->hour = 0;
	}
	return *this;
}

Time_& Time_::operator-=(int m)
{
	this->minutes -= m;
	while (this->minutes < 0)
	{
		this->minutes += 60;
		this->hour--;
		if (this->hour < 0)
			this->hour = 23;
	}
	return *this;
}

Time_& Time_::operator+=(long h)
{
	this->hour += h;
	while (this->hour >= 24)
	{
		this->hour -= 24;
	}
	return *this;
}

Time_& Time_::operator-=(long h)
{
	this->hour -= h;
	while (this->hour < 0)
	{
		this->hour += 24;
	}
	return *this;
}

Time_ Time_::operator+(float s) const&
{
	Time_ tmp = *this;
	tmp += s;
	return tmp;
}

Time_ Time_::operator-(float s) const&
{
	Time_ tmp = *this;
	tmp -= s;
	return tmp;
}

Time_ Time_::operator+(int m) const&
{
	Time_ tmp = *this;
	tmp += m;
	return tmp;
}

Time_ Time_::operator-(int m) const&
{
	Time_ tmp = *this;
	tmp -= m;
	return tmp;
}

Time_ Time_::operator+(long h) const&
{
	Time_ tmp = *this;
	tmp += h;
	return tmp;
}

Time_ Time_::operator-(long h) const&
{
	Time_ tmp = *this;
	tmp -= h;
	return tmp;
}

Time_ Time_::operator+(const Time_& obj) const
{
	Time_ tmp = *this;

	tmp.hour += obj.hour;
	tmp.minutes += obj.minutes;
	tmp.seconds += obj.seconds;
	while (tmp.seconds >= 60)
	{
		tmp.seconds -= 60;
		tmp.minutes++;
		if (tmp.minutes >= 60)
		{
			tmp.minutes -= 60;
			tmp.hour++;
			if (tmp.hour >= 24)
				tmp.hour = 0;
		}
	}
	return tmp;

}

Time_ Time_::operator-(const Time_& obj) const
{
	Time_ tmp = *this;
	tmp.hour -= obj.hour;
	tmp.minutes -= obj.minutes;
	tmp.seconds -= obj.seconds;
	while (tmp.seconds < 0)
	{
		tmp.seconds += 60;
		tmp.minutes--;
		if (tmp.minutes < 0)
		{
			tmp.minutes += 60;
			tmp.hour--;
			if (tmp.hour < 0)
				tmp.hour = 23;
		}
	}
	return tmp ;
}

Time_& Time_::operator--()
{
	this->untickTime();
	return *this;
}

Time_ Time_::operator--(int)
{
	Time_ tmp = *this;
	this->untickTime();
	return tmp;
}

Time_& Time_::operator++()
{
	this->tickTime();
	return *this;
}

Time_ Time_::operator++(int)
{
	Time_ tmp = *this;
	this->tickTime();
	return tmp;
}

Time_ operator+(int seconds, const Time_& a)
{
	return a + seconds;
}

Time_ operator-(int seconds, const Time_& a)
{
	return a-seconds;
}

Time_ operator+(float minutes, const Time_& a)
{
	return a + minutes;
}

Time_ operator-(float minutes, const Time_& a)
{
	return a - minutes;
}

Time_ operator+(long hours, const Time_& a)
{
	return a + hours;
}

Time_ operator-(long hours, const Time_& a)
{
	return a - hours;
}

ostream& operator<<(ostream& os, const Time_& t)
{
	os<< (t.hour / 10) << (t.hour % 10) << ":" << (t.minutes / 10) << (t.minutes % 10) << ":"
		<< (t.seconds / 10) << (t.seconds % 10);
	return os;
}

istream& operator>>(istream& is, Time_& t)
{
	do
	{
		cout<<"Enter time (HH:MM:SS): ";
		is >> t.hour>> t.minutes >> t.seconds;
	} while (!(t.valid()));
	return is;
}
