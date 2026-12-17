#pragma once
#include<iostream>
#include<string>
using namespace std;

class Date
{
private:
    int day;
    int month;
    int year;

public:
    Date();

    Date(int d, int m, int y);

    bool isValid() const;

    void display() const;

    bool isBefore(const Date& other) const;
    
};
