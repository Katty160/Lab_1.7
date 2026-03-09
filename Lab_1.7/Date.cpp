#define _CRT_SECURE_NO_WARNINGS
#include "Date.h"
#include <cstdio>
#include <cmath>


// Ініціалізація датою через числа
void Date::Init(unsigned int y, unsigned int m, unsigned int d)
{
    year = y;
    month = m;
    day = d;
}

// Ініціалізація датою через рядок "рік.місяць.день"
void Date::Init(string str)
{
    sscanf_s(str.c_str(), "%u.%u.%u", &year, &month, &day);
}

// Ініціалізація копією іншого об'єкта Date
void Date::Init(Date d)
{
    year = d.year;
    month = d.month;
    day = d.day;
}

// Методи отримання значень полів
unsigned int Date::getYear() const { return year; }
unsigned int Date::getMonth() const { return month; }
unsigned int Date::getDay() const { return day; }

// Методи зміни значень полів
void Date::setYear(unsigned int y) { year = y; }
void Date::setMonth(unsigned int m) { month = m; }
void Date::setDay(unsigned int d) { day = d; }

// Перевірка чи рік високосний
bool Date::isLeapYear()
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Метод додавання днів
Date Date::addDays(int days)
{
    Date temp;
    temp.Init(year, month, day);

    temp.day += days;

    // спрощений перерахунок місяців
    while (temp.day > 30)
    {
        temp.day -= 30;
        temp.month++;

        if (temp.month > 12)
        {
            temp.month = 1;
            temp.year++;
        }
    }

    return temp;
}

// Метод віднімання днів
Date Date::subDays(int days)
{
    Date temp;
    temp.Init(year, month, day);

    temp.day -= days;

    while (temp.day <= 0)
    {
        temp.day += 30;
        temp.month--;

        if (temp.month == 0)
        {
            temp.month = 12;
            temp.year--;
        }
    }

    return temp;
}

// Обчислення кількості днів між двома датами
int Date::daysBetween(Date d)
{
    int d1 = year * 365 + month * 30 + day;
    int d2 = d.year * 365 + d.month * 30 + d.day;

    return abs(d1 - d2);
}

// Перевірка чи дати рівні
bool Date::isEqual(Date d)
{
    return year == d.year && month == d.month && day == d.day;
}

// Перевірка чи поточна дата раніше
bool Date::isBefore(Date d)
{
    if (year != d.year) return year < d.year;
    if (month != d.month) return month < d.month;
    return day < d.day;
}

// Перевірка чи поточна дата пізніше
bool Date::isAfter(Date d)
{
    if (year != d.year) return year > d.year;
    if (month != d.month) return month > d.month;
    return day > d.day;
}