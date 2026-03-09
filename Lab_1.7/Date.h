#pragma once
#include <string>
using namespace std;

// Клас Date призначений для роботи з датами у форматі рік.місяць.день
class Date
{
private:
    // Поля класу
    unsigned int year;   // рік
    unsigned int month;  // місяць
    unsigned int day;    // день

public:

    // ініціалізація датою через числа
    void Init(unsigned int y, unsigned int m, unsigned int d);

    // ініціалізація рядком типу "2004.08.31"
    void Init(string str);

    // ініціалізація копією іншої дати
    void Init(Date d);

    // методи доступу (get)
    unsigned int getYear() const;
    unsigned int getMonth() const;
    unsigned int getDay() const;

    // методи запису (set)
    void setYear(unsigned int y);
    void setMonth(unsigned int m);
    void setDay(unsigned int d);

    // перевірка чи рік високосний
    bool isLeapYear();

    // додати певну кількість днів до дати
    Date addDays(int days);

    // відняти певну кількість днів
    Date subDays(int days);

    // обчислення кількості днів між двома датами
    int daysBetween(Date d);

    // порівняння дат
    bool isEqual(Date d);
    bool isBefore(Date d);
    bool isAfter(Date d);
};