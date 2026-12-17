#include<iostream>
#include<string>
#include"date.h"
using namespace std;

Date::Date()
{
	month = 0;
	day = 0;
	year = 0;
}

Date::Date(int d, int m, int y)
{
	month = m;
	day = d;
	year = y;
}

bool Date::isValid() const
{
	if (month > 12 || day < 1 || year < 1 || month < 1 || day>31)
	{
		return false;
	}
	int maxday = 31;
	if (month == 4 || month == 6 || month == 9 || month == 11)
	{
		maxday = 30;
	}
	else if (month == 2)
	{
		bool leapYear = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
		maxday = leapYear ? 29 : 28;
	}
	return day<=maxday;
}

bool Date::isBefore(const Date& other) const
{
	if (year != other.year) 
	{
		return year < other.year;
	}
	if (month != other.month)
	{
		return month < other.month;
	}
	return day < other.day;
}

void Date::display() const
{
	cout << day << "/" << month << "/" << year;
}
